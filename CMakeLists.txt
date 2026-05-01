cmake_minimum_required(VERSION 3.10)
project(Lucal)
set(CMAKE_CXX_STANDARD 17)
add_subdirectory(luau)
file(GLOB_RECURSE SRC_FILES "src/*.cpp")
add_executable(lucal ${SRC_FILES})
target_include_directories(lucal PRIVATE 
    src
    luau/Compiler/include 
    luau/VM/include
)
target_link_libraries(lucal PRIVATE Luau.Compiler Luau.VM)

add_custom_target(run
    COMMAND lucal ${CMAKE_SOURCE_DIR}/tests/fs.luau
    DEPENDS lucal
    WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)
