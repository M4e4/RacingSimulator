add_library(libLand SHARED LandVehicle.cpp)

target_include_directories(libLand PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(libLand PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(libLand libVehicle)