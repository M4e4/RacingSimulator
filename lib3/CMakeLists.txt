add_library(lib3 SHARED Camel.cpp)

target_include_directories(lib3 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib3 PUBLIC ${CMAKE_SOURCE_DIR}/libLand)
#target_include_directories(lib3 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib3 libLand)