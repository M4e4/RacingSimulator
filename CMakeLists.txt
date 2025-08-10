cmake_minimum_required(VERSION 3.8)
project(RacingSimulator)
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)

set(HEADERS
"Vehicle.h"
"LandVehicle.h"
"Camel.h"
"AllTerrainBoots.h"
"Centaur.h"
"FastMovingCamel.h"
"AirVehicle.h"
"FlyingCarpet.h"
"Eagle.h"
"Broom.h"
"Header.h"
"Racing.h")

set(SOURCES
"Vehicle.cpp"
"LandVehicle.cpp"
"Camel.cpp"
"AllTerrainBoots.cpp"
 "Centaur.cpp"
"FastMovingCamel.cpp"
"AirVehicle.cpp"
"FlyingCarpet.cpp"
"Eagle.cpp"
"Broom.cpp"
"Racing.cpp")

add_library(RacingSimulatorDLL ${HEADERS} ${SOURCES})
add_executable(${PROJECT_NAME} "main.cpp")
target_link_libraries(${PROJECT_NAME} RacingSimulatorDLL)