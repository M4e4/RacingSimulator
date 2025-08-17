add_library(lib6 SHARED FastMovingCamel.cpp)

target_include_directories(lib6 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib6 PUBLIC ${CMAKE_SOURCE_DIR}/libLand)
#target_include_directories(lib6 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib6 libLand)