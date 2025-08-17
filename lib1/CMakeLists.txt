add_library(lib1 SHARED AllTerrainBoots.cpp)

target_include_directories(lib1 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib1 PUBLIC ${CMAKE_SOURCE_DIR}/libLand)
#target_include_directories(lib1 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib1 libLand)