add_library(lib5 SHARED Eagle.cpp)

target_include_directories(lib5 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib5 PUBLIC ${CMAKE_SOURCE_DIR}/libAir)
#target_include_directories(lib5 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib5 libAir)