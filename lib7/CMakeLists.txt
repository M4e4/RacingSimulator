add_library(lib7 SHARED FlyingCarpet.cpp)

target_include_directories(lib7 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib7 PUBLIC ${CMAKE_SOURCE_DIR}/libAir)
#target_include_directories(lib7 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib7 libAir)