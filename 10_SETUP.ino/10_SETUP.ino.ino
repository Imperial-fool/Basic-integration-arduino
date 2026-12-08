#include <Adafruit_GPS.h>
#include <Adafruit_SH110X.h>
#include <Adafruit_HTU31D.h>
#include <Adafruit_TSL2591.h>
#include <Adafruit_Sensor.h>
#include "toronto_geo.h"
#include "plant_header.h"

#define BUTTON_A 9
#define BUTTON_B 6
#define BUTTON_C 5

Adafruit_GPS *GPS = nullptr;
Adafruit_HTU31D *Temp_Humidity_sensor = nullptr;
Adafruit_TSL2591 *Lux_sensor = nullptr;
Adafruit_SH1107 *Display = nullptr;


/*
Global Vars
*/
bool THS_OK, LUX_OK, GPS_OK = true;
int whatShow = 0;
uint32_t PLANT_TIMER = 0; uint32_t time_to_next = 10000;
bool SHOWPLANTS = true;

int current_h = 0;
int current_m = 0;
int current_s = 0;

float humidity, temp = 0.0f;

int32_t lat,lon = 0;

int32_t illuminance = 0;

bool lastA = false, lastB = false, lastC = false;
uint32_t tDebounce = 0;

uint32_t tSensors = 0, tDisp = 0, tStatus = 0;


void halt(const char *msg) {
  Serial.println(msg);
  while (true) delay(10);
}
bool due(uint32_t &last, uint32_t period) {
  uint32_t now = millis();
  if (now - last >= period) { last = now; return true; }
  return false;
}

Range getRange(float curr,float min, float max, float avg, float epsilon){
  if(curr < min) return Low;
  if(curr > max) return High;
  if(curr > avg - epsilon && curr < avg + epsilon) return Ideal;
  if(curr > min && curr < max) return Comfortable;

  return err;
}

void printLocation(Print &out) { 
  int n = tgeo_find(TGEO_NEIGHBOURHOOD, lat, lon);
  plants_for_neighbourhood(n);
  //int p = tgeo_find(TGEO_PARK, lat, lon);
  if(n > 0){
  out.print("Neighbourhood: "); out.print(tgeo_name(n));
  }
  //if(p > 0){
  //out.print("Park: "); out.print(tgeo_name(p));
  //}
}
/*
GPS init and functions
*/
bool initGPS() {
  GPS = new Adafruit_GPS(&Wire);
  if (GPS->begin(0x10)) {
    GPS->sendCommand(PMTK_SET_NMEA_OUTPUT_RMCGGA);
    GPS->sendCommand(PMTK_SET_NMEA_UPDATE_1HZ);
    return true;
  }
  return false;
}

bool readGPS() {

  for (int i = 0; i < 32; i++) {
    char c = GPS->read();
    if (c == 0 || GPS->newNMEAreceived()) break;
  }
  if (!GPS->newNMEAreceived()) return GPS->fix;

  char *s = GPS->lastNMEA(); 

  Serial.println(s);
  bool ok = GPS->parse(s);
  if (!ok) {
    Serial.print("Failed to parse.");
    return false;
  }

  Serial.print(F("parse ")); Serial.print(ok ? F("ok") : F("FAIL"));
  Serial.print(F(" fix=")); Serial.print(GPS->fix);
  Serial.print(F(" q="));   Serial.print(GPS->fixquality);
  Serial.print(F(" sats=")); Serial.println(GPS->satellites);
 
  if(GPS->fix){  
    lat = GPS->latitude_fixed;   
    lon = GPS->longitude_fixed;
    //worst utc to est converter of all time but who cares about the date
    current_h = GPS->hour - 5;
    if(current_h < 0){
      current_h = 23 + current_h;
    }
    current_m = GPS->minute;
    current_s = GPS->seconds;
    return true;
  }else{
    Serial.println("no fix");
    return false;
  } 
}

void printGPS(){
  Serial.print(F("Location: "));
  printFixedPoint(lat, 10000000L);
  Serial.print(F(", "));
  printFixedPoint(lon, 10000000L);
}

void printGPS(Print &out) {

  out.print(F("Lat: "));
  printFixedPoint(out, lat, 10000000L);
  out.print(F("Lon: ")); 
  printFixedPoint(out, lon, 10000000L);
}
/*
end GPS init and functions
*/

//M0 doesn't support floating point math in hardware, ideally we do everything with ints except for display
void printFixedPoint(int32_t v, long fixedPoint){
  if(v < 0){ Serial.print('-'); v = -v;}
  Serial.print(v / fixedPoint);
  Serial.print('.');
  int32_t frac = v %  fixedPoint;
  for (int32_t p =  fixedPoint / 10; p > 1 && frac < p; p /= 10) Serial.print('0'); 
  Serial.print(frac);

}
void printFixedPoint(Print &out, int32_t v, long fixedPoint) {
  if (v < 0) { out.print('-'); v = -v; }
  out.print(v / fixedPoint);
  out.print('.');
  int32_t frac = v % fixedPoint;
  for (int32_t p = fixedPoint / 10; p > 1 && frac < p; p /= 10) out.print('0'); 
  out.println(frac);
}
/*
Temp_Humidity_sensor init and functions
*/
bool initTHsensor() {
  Temp_Humidity_sensor = new Adafruit_HTU31D();
  return Temp_Humidity_sensor->begin();
}


bool readTHS(){
  sensors_event_t hum, tem;
  Temp_Humidity_sensor->getEvent(&hum, &tem);
  float h = hum.relative_humidity;
  float t = tem.temperature;

  if (isnan(h) || isnan(t)) {
    return false;
  }
  humidity = h;
  temp = t;

  return true;
}
void printTHS(){
  Serial.print(F("Huminity: "));
  Serial.println(humidity, 2);
  Serial.print(F("Temperature: "));
  Serial.println(temp, 2);
}

void printTHS(Print &out) {
  printHumidity(out);
  printTemp(out);
}
void printTemp(Print &out){
  out.print(F("Temp: "));    
  out.println(temp, 2);
}
void printHumidity(Print &out){
  out.print(F("Humidity: ")); 
  out.println(humidity, 2);
}
/*
end Temp_Humidity_sensor init and functions
*/

/*
Lux_sensor init and functions
*/
bool initLux() {
  Lux_sensor = new Adafruit_TSL2591();
  if(Lux_sensor->begin(&Wire)){
    Lux_sensor->setGain(TSL2591_GAIN_MED);
    Lux_sensor->setTiming(TSL2591_INTEGRATIONTIME_300MS);
    return true;
  };
  return false;
}

bool readLux(){

  uint32_t full  = Lux_sensor->getFullLuminosity(); //full luminosity returns a 32 bit uint with half representing ir and the other representing visible light
  /*
  full = [ upper 16 bits | lower 16 bits ]
         (channel 1 ir)  (channel 0, visible)
  */
  uint16_t ir = full >> 16; //we shift over the upper half and assign it to ir
  uint16_t visible = full & 0xFFFF; //we 'and' the full with 0xFFFF which zeros out the top assigning the lower channel to visible 
  
  if (visible == 0xFFFF || ir == 0xFFFF) {
    illuminance = 88000;
    return true;
  }
  float lux = Lux_sensor->calculateLux(visible, ir);
  if (lux < 0) {
    illuminance = 0;
    return true;
  }
  if (lux > 88000){
    illuminance = 88000;
    return true;
  }
  illuminance = (int32_t)lroundf(lux); //calculate and return an int that is between 0 and 88000 representing the rough range of the sensor

  return true;
}

void printLux(){
    Serial.println(F("Current Lux: "));
    Serial.print(illuminance);
}

void printLux(Print &out) {
  out.print(F("Lux: ")); out.println(illuminance);
}
/*
end Lux_sensor init and functions
*/

/*print plant 
struct PlantData {
  const char *name;
  float avg_temp;
  float max_temp;
  float min_temp;
  float avg_humidity;
  float max_humidity;
  float min_humidity;
  const char *ideal_light;
};
*/
void printPlant(Print &out){
  const PlantData* tree = get_current_plantdata();
  out.print(F("name: ")); out.println(tree->name);
  out.print(F("a temp: ")); out.println(tree->avg_temp);
  out.print(F("min/max: ")); out.print(tree->min_temp); out.print('/'); out.println(tree->max_temp);
  out.print(F("a hum: ")); out.println(tree->avg_humidity);
  out.print(F("min/max: ")); out.print(tree->min_humidity); out.print('/'); out.println(tree->max_humidity);
  out.print(F("l pref: ")); out.println(tree->ideal_light);
}

void printPlantTemp(Print &out){
  char str[10];
  snprintf(str, sizeof(str), "%.2f", temp);
  out.print("It is currently "); out.print(str); out.println(" C,");

  const PlantData* tree = get_current_plantdata();
  Range r = getRange(temp, tree->min_temp, tree->max_temp, tree->avg_temp, 5.0f);
  switch (r){
    case Low:
      out.print("it's too cold for the "); out.print(tree->name); out.println(" right now");
      break;
    case Comfortable:
      out.print("The "); out.print(tree->name); out.println("is within a comfortable temp range");
      break;
    case Ideal:
      out.print("The "); out.print(tree->name); out.println("is within it's ideal temp range");
      break;
    case High:
      out.print("it is too warm for the"); out.print(tree->name); out.println(" right now");
      break;
    default:
      out.println(F("Whoops! Something went wrong"));
  }

}
void printPlantHumidity(Print &out){
  char str[10];
  snprintf(str, sizeof(str), "%.2f", humidity);
  out.print("It is currently"); out.print(str); out.println("% humidity,");

  const PlantData* tree = get_current_plantdata();
  Range r = getRange(temp, tree->min_humidity, tree->max_humidity, tree->avg_humidity, 10.0f);
  switch (r){
    case Low:
      out.print("it is too dry for the"); out.print(tree->name); out.println(" right now");
      break;
    case Comfortable:
      out.print("The "); out.print(tree->name); out.println("is within a comfortable humidity range");
      break;
    case Ideal:
      out.print("The "); out.print(tree->name); out.println("is within it's ideal humidity range");
      break;
    case High:
      out.print("it is too wet for the"); out.print(tree->name); out.println(" right now");
      break;
    default:
      out.println(F("Whoops! Something went wrong"));
  }

}
void printPlantLux(Print &out){

  const PlantData* tree = get_current_plantdata();
  //0 indirect, 1 partial, 2 direct
  int level[3] = {0,0,0};
  Light_Level r;

  if(strstr(tree->ideal_light, "indirect")){
    level[0] = 1;
  }
  if(strstr(tree->ideal_light, "partial")){
    level[1] = 1;
  }
  if(strstr(tree->ideal_light, "direct")){
    level[2] = 1;
  }

  if(illuminance < 10000) {
    r = Indirect;
  }
  if(illuminance >= 10000 && illuminance < 32000) {
    r = Partial;
  }
  if(illuminance >= 32000) {
    r = Direct;
  }
  //adjust these magic numbers which correspond to sun down
  if(current_h < 7 || current_h > 17) r = Night;
  

  

  switch (r){
    case Direct:
      out.print("You are in direct sunlight, which is ");
      if(level[2] == 1) out.print("ideal");
      else out.print("not ideal");
      out.print("for the "); out.println(tree->name);
      break;
    case Partial:
      out.print("You are in partial sun or shade, which is ");
      if(level[1] == 1) out.print("ideal");
      else out.print("not ideal");
      out.print("for the "); out.println(tree->name);
      break;
    case Indirect:
      out.print("You are in indirect sun, which is ");
      if(level[0] == 1) out.print("ideal");
      else out.print("not ideal");
      out.print("for the "); out.println(tree->name);
      break;
    case Night:
     out.print("It's...night, the "); out.print(tree->name); out.println(" is sleeping");
     break;
    default:
      out.println(F("Whoops! Something went wrong"));
  }

}

/* display init and functions*/
bool initDisplay() {
  Display = new Adafruit_SH1107(64, 128, &Wire);

  if (!Display->begin(0x3C, true)) return false;

  Display->setRotation(1);
  Display->setTextSize(1);
  Display->setTextColor(SH110X_WHITE);
  Display->clearDisplay();
  yield();
  Display->display();

  return true;
}

void refreshDisplay() {
  Display->clearDisplay();
  Display->setCursor(0, 0);

  if (SHOWPLANTS) {
    switch(whatShow){
      case 2:
        printPlantLux(*Display);
        break;
      case 1:
        printPlantHumidity(*Display);
        break;
      case 0:
        printPlantTemp(*Display);
        break;
      default:
        printPlant(*Display);
    }
  }
  else { 
    printGPS(*Display);
    printTHS(*Display);
    printLux(*Display);
    printLocation(*Display);
  }
  yield();
  Display->display();
}
/*end display init and functions*/
void setup() {
  Serial.begin(115200);
  while (!Serial && millis() < 3000) {};

  pinMode(BUTTON_A, INPUT_PULLUP);
  pinMode(BUTTON_B, INPUT_PULLUP);
  pinMode(BUTTON_C, INPUT_PULLUP);

  if (!initDisplay()) halt("Display init failed");

  
  bool failed = false;

  if (initGPS()) {
    Serial.println(F("GPS ok"));
    if(readGPS()){
      printGPS();
    }

  }
  else { Serial.println(F("GPS failed")); failed = true; }

  if (initTHsensor()) {
    Serial.println(F("HTU31D ok"));
    if(readTHS()) printTHS();
  }
  else { Serial.println(F("HTU31D failed")); failed = true; }

  if (initLux()) {
    Serial.println(F("Lux ok"));
    if(readLux()) printLux();
  }
  else { Serial.println(F("TSL2591 failed")); failed = true; }

  if (failed) halt("One or more modules failed");
}

void loop() {

  if (due(tDebounce, 50)) { 
    bool aPressed = !digitalRead(BUTTON_A);
    bool bPressed = !digitalRead(BUTTON_B);
    bool cPressed = !digitalRead(BUTTON_C);


    if (aPressed && !lastA) whatShow = 0;
    if (bPressed && !lastB) whatShow = 1;
    if (cPressed && !lastC) whatShow = 2;

    if ((bPressed && !lastB) && (aPressed && !lastA)){ 
      SHOWPLANTS = !SHOWPLANTS;
    }
    lastA = aPressed;
    lastB = bPressed;
    lastC = cPressed;
  }
  if (SHOWPLANTS){
    if(due(PLANT_TIMER, time_to_next)){
      increment_plant();
    }
  }

  if (due(tSensors, 250)) {
    GPS_OK = readGPS();
    THS_OK = readTHS();
    LUX_OK = readLux();
  }
  if (due(tDisp, 500))  refreshDisplay();

  if (due(tStatus, 1000)) {
    Serial.print(F("THS:")); Serial.print(THS_OK ? F("ok") : F("FAIL"));
    Serial.print(F(" LUX:")); Serial.print(LUX_OK ? F("ok") : F("FAIL"));
    Serial.print(F(" GPS:")); Serial.println(GPS_OK ? F("ok") : GPS->fix ? F("fix") : F("nofix"));
    THS_OK = LUX_OK = GPS_OK = false;
  }

}
















































