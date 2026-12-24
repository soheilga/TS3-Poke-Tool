
cmake_minimum_required(VERSION 3.20)

project(TS3PokeTool LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(TS3PokeTool SHARED
    src/plugin.cpp
)

if(WIN32)
    set_target_properties(TS3PokeTool PROPERTIES
        PREFIX ""
        OUTPUT_NAME "TS3PokeTool"
    )
endif()
