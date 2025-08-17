add_executable(RacingSimulator main.cpp)

target_link_libraries(RacingSimulator libVehicle libRacing)

#add_custom_command(TARGET RacingSimulator POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different "${DLL_PATH}" "$<TARGET_FILE_DIR:RacingSimulator>")