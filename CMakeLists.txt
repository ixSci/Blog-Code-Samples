cmake_minimum_required(VERSION 4.5)
project(JsonLogConverter VERSION 0.2 LANGUAGES CXX)

if(EXISTS "${CMAKE_SOURCE_DIR}/LocalConfig.cmake")
    include(LocalConfig.cmake)
else()
    message(FATAL_ERROR "LocalConfig.cmake file is absent. Please, copy and adjust the LocalConfig.cmake.template"
        " file from the \"Instruments\" subfolder to the root folder and remove .template suffix from it")
endif()
list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/CMake/Modules")

find_package(RangeV3 REQUIRED)

add_compile_definitions(APP_VERSION="${PROJECT_VERSION}")

if(WIN32 AND (CMAKE_CXX_COMPILER_ID STREQUAL "GNU"))
    set(ADDITIONAL_LIBS stdc++exp)
endif()

add_executable(${PROJECT_NAME} Sources/Main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE ${ADDITIONAL_LIBS} RangeV3::headers)

set_property(TARGET ${PROJECT_NAME} PROPERTY CXX_STANDARD 23)
set_property(DIRECTORY PROPERTY VS_STARTUP_PROJECT ${PROJECT_NAME})
