cmake_minimum_required(VERSION 3.22)
project(voltage_report LANGUAGES CXX)

add_library(voltage_check STATIC src/voltage_check.cpp)
target_include_directories(voltage_check PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_features(voltage_check PUBLIC cxx_std_17)

add_executable(voltage_report app/voltage_report_main.cpp)
target_link_libraries(voltage_report PRIVATE voltage_check)

set_target_properties(voltage_check voltage_report PROPERTIES CXX_EXTENSIONS OFF)
