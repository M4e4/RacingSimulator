add_library(libVehicle SHARED Vehicle.cpp)

target_include_directories(libVehicle PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})