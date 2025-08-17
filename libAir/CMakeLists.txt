add_library(libAir SHARED AirVehicle.cpp)

target_include_directories(libAir PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(libAir PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(libAir libVehicle)