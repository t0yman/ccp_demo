cmake_minimum_required(VERSION 3.30)

# set()

project(ccp_demo VERSION 0.1)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# find_package()

# include imgui here (optional)

add_executable(ccp_prog source/main.cpp)

file(GLOB_RECURSE ccp_prog_SOURCES CONFIGURE_DEPENDS 
    "${CMAKE_CURRENT_SOURCE_DIR}/source/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/source/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/source/*.inl"
    "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp"
)

target_sources(ccp_prog PRIVATE ${ccp_prog_SOURCES})

target_include_directories(ccp_prog PRIVATE 
    ${CMAKE_CURRENT_SOURCE_DIR}/source
)

target_compile_definitions(ccp_prog PRIVATE 

)

target_link_libraries(ccp_prog PRIVATE 

)

target_link_directories(ccp_prog PRIVATE 

)

if(MSVC)
    target_compile_options(ccp_prog PRIVATE 
        /W3
        /MP
        /WX
        /ZI
    )
else()
    target_compile_options(ccp_prog PRIVATE 
        -Wall
        -Wextra
        -Wpedantic
    )
endif()

set_property(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT ccp_prog)

source_group(TREE "${CMAKE_CURRENT_SOURCE_DIR}/source" PREFIX "Source Files" FILES ${ccp_prog_SOURCES})

set_property(GLOBAL PROPERTY USE_FOLDERS ON)