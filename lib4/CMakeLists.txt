add_library(lib4 SHARED Centaur.cpp)

target_include_directories(lib4 PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
#target_include_directories(lib4 PUBLIC ${CMAKE_SOURCE_DIR}/libLand)
#target_include_directories(lib4 PUBLIC ${CMAKE_SOURCE_DIR}/libVehicle)

target_link_libraries(lib4 libLand)