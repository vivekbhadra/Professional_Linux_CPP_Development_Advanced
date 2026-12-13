cmake_minimum_required(VERSION 3.22)
project(voltage_report LANGUAGES CXX)

add_library(voltage_monitor STATIC src/voltage_monitor.cpp)
target_include_directories(voltage_monitor PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_features(voltage_monitor PUBLIC cxx_std_17)

add_executable(voltage_report app/voltage_report_main.cpp)
target_link_libraries(voltage_report PRIVATE voltage_monitor)
set_target_properties(voltage_monitor voltage_report PROPERTIES CXX_EXTENSIONS OFF)
