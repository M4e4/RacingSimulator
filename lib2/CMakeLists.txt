add_library(lib2 SHARED Broom.cpp)

target_include_directories(lib2 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib2 PUBLIC ${CMAKE_SOURCE_DIR}/libAir)
#target_include_directories(lib2 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib2 libAir)