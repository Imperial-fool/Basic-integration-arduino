// Toronto plant database
// Based on neighbourhood_trees.json and Plant Data.xlsx - Sheet1.csv
#ifndef PLANT_HEADER_H
#define PLANT_HEADER_H

#include <stdint.h>
#include <string.h>
#include "toronto_geo.h"

int CURRENT_NEIGHBOURHOOD;
int CURRENT_PLANT;

typedef enum {
  Low,
  Comfortable,
  Ideal,
  High,
  err
} Range;
typedef enum {
  Night,
  Indirect,
  Partial,
  Direct
} Light_Level;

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

struct NeighbourhoodPlants {
  const char *neighbourhood_name;
  PlantData plants[8];
  uint8_t plant_count;
};


static const NeighbourhoodPlants PLANT_DATABASE[] PROGMEM = {
  {
    .neighbourhood_name = "Agincourt North",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Agincourt South-Malvern West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Alderwood",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Annex",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Avondale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Banbury-Don Mills",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Austrian Pine", 9.99, 36.0, -16.8, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bathurst Manor",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"White Birch", 5.35, 33.1, -32.7, 62.5, 75.0, 50.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bay-Cloverhill",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bayview Village",
    .plants = {
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bayview Woods-Steeles",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bedford Park-Nortown",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Beechborough-Greenbrook",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bendale South",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bendale-Glen Andrew",
    .plants = {
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Birchcliffe-Cliffside",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Black Creek",
    .plants = {
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Blake-Jones",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Briar Hill-Belgravia",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Bridle Path-Sunnybrook-York Mills",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Austrian Pine", 9.99, 36.0, -16.8, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Broadview North",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Serviceberry", 9.71, 33.8, -23.0, 66.67, 83.33, 50.0, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Brookhaven-Amesbury",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Cabbagetown-South St.James Town",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Caledonia-Fairbank",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Manitoba Maple", 10.56, 41.2, -32.1, 70.83, 91.67, 50.0, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Casa Loma",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Centennial Scarborough",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Church-Wellesley",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Clairlea-Birchmount",
    .plants = {
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Clanton Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Cliffcrest",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Sugar Maple", 8.3, 36.3, -24.7, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Corso Italia-Davenport",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Danforth",
    .plants = {
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Danforth East York",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Serviceberry", 9.71, 33.8, -23.0, 66.67, 83.33, 50.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Don Valley Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Dorset Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Dovercourt Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"White Cedar", 6.48, 33.8, -28.5, 62.5, 75.0, 50.0, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Downsview",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Downtown Yonge East",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Dufferin Grove",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "East End-Danforth",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "East L'Amoreaux",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "East Willowdale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Edenbridge-Humber Valley",
    .plants = {
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Eglinton East",
    .plants = {
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Elms-Old Rexdale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Englemount-Lawrence",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Eringate-Centennial-West Deane",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Etobicoke City Centre",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Etobicoke West Mall",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Fenside-Parkwoods",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Flemingdon Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Austrian Pine", 9.99, 36.0, -16.8, 54.17, 83.33, 25.0, "direct"},
      {"Ginkgo", 11.8, 35.8, -18.2, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Forest Hill North",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Forest Hill South",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Fort York-Liberty Village",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Glenfield-Jane Heights",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Ginkgo", 11.8, 35.8, -18.2, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Golfdale-Cedarbrae-Woburn",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Greenwood-Coxwell",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
      {"Green Ash", 9.77, 36.3, -24.9, 58.33, 83.33, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Guildwood",
    .plants = {
      {"Green Ash", 9.77, 36.3, -24.9, 58.33, 83.33, 33.33, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Harbourfront-CityPlace",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Henry Farm",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Austrian Pine", 9.99, 36.0, -16.8, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "High Park North",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "High Park-Swansea",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
      {"Black Ash", 5.66, 30.1, -26.9, 63.33, 83.33, 33.33, "direct"},
      {"Eastern White Pine", 8.33, 35.8, -25.7, 54.17, 75.0, 33.33, "direct"},
      {"Black Oak", 11.04, 35.6, -19.3, 50.0, 75.0, 25.0, "direct; partial"},
      {"Honey Locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Catalpa", 10.93, 37.2, -22.0, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 8
  },
  {
    .neighbourhood_name = "Highland Creek",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Hillcrest Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Humber Bay Shores",
    .plants = {
      {"White Ash", 9.72, 36.1, -22.5, 58.33, 83.33, 33.33, "direct"},
      {"Green Ash", 9.77, 36.3, -24.9, 58.33, 83.33, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Humber Heights-Westmount",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"White Spruce", 5.8, 35.8, -35.2, 62.5, 75.0, 50.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Humber Summit",
    .plants = {
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Humbermede",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Humewood-Cedarvale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Ionview",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Islington",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Junction Area",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Junction-Wallace Emerson",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Keelesdale-Eglinton West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Manitoba Maple", 10.56, 41.2, -32.1, 70.83, 91.67, 50.0, "direct; partial"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Kennedy Park",
    .plants = {
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Kensington-Chinatown",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
      {"Scarlet Oak", 11.24, 36.0, -16.0, 54.17, 75.0, 33.33, "direct"},
      {"Horse Chestnut", 8.98, 35.1, -18.2, 62.5, 75.0, 50.0, "direct"},
    },
    .plant_count = 5
  },
  {
    .neighbourhood_name = "Kingsview Village-The Westway",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Kingsway South",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "L'Amoreaux West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Lambton Baby Point",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Lansing-Westgate",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Lawrence Park North",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Freeman Maple Autumn Blaze", 10.36, 36.35, -25.95, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Lawrence Park South",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Leaside-Bennington",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Freeman Maple Autumn Blaze", 10.36, 36.35, -25.95, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Little Portugal",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Long Branch",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Malvern East",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Malvern West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Maple Leaf",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Markland Wood",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Milliken",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Mimico-Queensway",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Morningside",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Morningside Heights",
    .plants = {
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Hackberry", 10.91, 36.2, -23.3, 50.0, 75.0, 25.0, "direct"},
      {"Freeman Maple Armstrong", 10.36, 36.35, -25.95, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Moss Park",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Mount Dennis",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Mount Olive-Silverstone-Jamestown",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Ginkgo", 11.8, 35.8, -18.2, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Mount Pleasant East",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "New Toronto",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Newtonbrook East",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Newtonbrook West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "North Riverdale",
    .plants = {
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "North St.James Town",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Ginkgo", 11.8, 35.8, -18.2, 45.83, 75.0, 16.67, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "North Toronto",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "O'Connor-Parkview",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Oakdale-Beverley Heights",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Oakridge",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Manitoba Maple", 10.56, 41.2, -32.1, 70.83, 91.67, 50.0, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Oakwood Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Old East York",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Palmerston-Little Italy",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Parkwoods-O'Connor Hills",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"White Birch", 5.35, 33.1, -32.7, 62.5, 75.0, 50.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Pelmo Park-Humberlea",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Playter Estates-Danforth",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Pleasant View",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden Greenspire", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Princess-Rosethorn",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Regent Park",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"London Planetree", 13.59, 41.3, -16.55, 62.5, 91.67, 33.33, "direct"},
      {"London Bloodgood Planetree", 13.43, 40.7, -19.3, 58.33, 91.67, 25.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Rexdale-Kipling",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Rockcliffe-Smythe",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Siberian Elm", 8.3, 41.1, -39.0, 54.17, 83.33, 25.0, "direct"},
      {"Manitoba Maple", 10.56, 41.2, -32.1, 70.83, 91.67, 50.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Roncesvalles",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Rosedale-Moore Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Runnymede-Bloor West Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Black Oak", 11.04, 35.6, -19.3, 50.0, 75.0, 25.0, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Rustic",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Scarborough Village",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "South Eglinton-Davisville",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "South Parkdale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "South Riverdale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "St Lawrence-East Bayfront-The Islands",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"American Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
      {"Green Ash", 9.77, 36.3, -24.9, 58.33, 83.33, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "St.Andrew-Windfields",
    .plants = {
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Austrian Pine", 9.99, 36.0, -16.8, 54.17, 83.33, 25.0, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Steeles",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Stonegate-Queensway",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Tam O'Shanter-Sullivan",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Taylor-Massey",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Ginkgo", 11.8, 35.8, -18.2, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "The Beaches",
    .plants = {
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Green Ash", 9.77, 36.3, -24.9, 58.33, 83.33, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Thistletown-Beaumond Heights",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Thorncliffe Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Freeman Maple Autumn Blaze", 10.36, 36.35, -25.95, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Trinity-Bellwoods",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Sugar Maple", 8.3, 36.3, -24.7, 54.17, 75.0, 33.33, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Japanese Cherry", 11.99, 34.4, -16.5, 62.5, 75.0, 50.0, "direct"},
    },
    .plant_count = 7
  },
  {
    .neighbourhood_name = "University",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Victoria Village",
    .plants = {
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Wellington Place",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "West Hill",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Sargents Apple", 11.9, 34.1, -17.9, 54.17, 74.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "West Humber-Clairville",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "West Queen West",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "West Rouge",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust Shademaster", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
      {"Norway Maple Schwedler", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Westminster-Branson",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Weston",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Weston-Pelham Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Wexford/Maryvale",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Willowdale West",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Willowridge-Martingrove-Richview",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Woburn North",
    .plants = {
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Woodbine Corridor",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"American Linden", 9.17, 36.4, -25.5, 62.5, 83.33, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Woodbine-Lumsden",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Wychwood",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Yonge-Bay Corridor",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Elm", 11.0, 36.5, -26.6, 58.33, 91.67, 25.0, "direct"},
      {"Honey locust Ruby Lace", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Yonge-Doris",
    .plants = {
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Red Oak", 9.69, 34.9, -22.4, 54.17, 75.0, 33.33, "direct"},
      {"Japanese Lilac", 9.22, 33.9, -32.1, 45.83, 75.0, 16.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Yonge-Eglinton",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Littleleaf Linden", 7.55, 33.8, -22.1, 58.33, 75.0, 41.67, "direct"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Yonge-St.Clair",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Honey locust", 12.49, 42.1, -19.9, 50.0, 83.33, 16.67, "direct"},
      {"Silver Maple", 9.87, 36.9, -25.8, 62.5, 91.67, 33.33, "direct; partial"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "York University Heights",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Honey locust Skyline", 0.0, 12.49, 42.1, -19.9, 50.0, 83.33, "16.67"},
    },
    .plant_count = 3
  },
  {
    .neighbourhood_name = "Yorkdale-Glen Park",
    .plants = {
      {"Norway Maple", 8.03, 34.3, -24.7, 62.5, 83.33, 41.67, "direct; partial"},
      {"Kentucky Coffee Tree", 11.36, 36.5, -17.4, 41.67, 75.0, 8.33, "direct"},
      {"Colorado Blue Spruce", 9.5, 38.8, -23.4, 58.33, 75.0, 41.67, "direct; partial"},
    },
    .plant_count = 3
  },
};

#define PLANT_DATABASE_SIZE (sizeof(PLANT_DATABASE) / sizeof(PLANT_DATABASE[0]))

// Pass a TGEO_NEIGHBOURHOOD result; returns NULL for invalid or unmatched indices.
// On the M0, PROGMEM is memory-mapped, so the returned fields can be read directly.
static inline const NeighbourhoodPlants *plants_for_neighbourhood(int index) {
  if (index < 0 || index >= TGEO_N_NBHD) return NULL;
  const char *name = tgeo_name(index);
  if (strcmp(name, PLANT_DATABASE[CURRENT_NEIGHBOURHOOD].neighbourhood_name ) == 0){
    return &PLANT_DATABASE[CURRENT_NEIGHBOURHOOD];
  }
  for (size_t i = 0; i < PLANT_DATABASE_SIZE; ++i) {
    if (strcmp(name, PLANT_DATABASE[i].neighbourhood_name) == 0) {
      CURRENT_NEIGHBOURHOOD = i;
      CURRENT_PLANT = 0;
      return &PLANT_DATABASE[i];
    }
  }
  return NULL;
}

static inline void increment_plant(){
  CURRENT_PLANT++;
  if(CURRENT_PLANT >= PLANT_DATABASE[CURRENT_NEIGHBOURHOOD].plant_count) CURRENT_PLANT = 0;
}
static inline void decrement_plant(){
  CURRENT_PLANT--;
  if(CURRENT_PLANT < 0) CURRENT_PLANT = PLANT_DATABASE[CURRENT_NEIGHBOURHOOD].plant_count - 1;
}
static inline const PlantData *get_current_plantdata(){
  return &PLANT_DATABASE[CURRENT_NEIGHBOURHOOD].plants[CURRENT_PLANT];
}


#endif