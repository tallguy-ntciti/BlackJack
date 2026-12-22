cmake_minimum_required(VERSION 3.22)

project(BlackJack)

file(GLOB_RECURSE GAME_SRCS 
    CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.c"
) 
message(STATUS "Sources: ${GAME_SRCS}")

add_executable(run_BlackJack)
target_include_directories(run_BlackJack 
    PRIVATE 
        ${CMAKE_CURRENT_SOURCE_DIR}/include
    )
target_sources(run_BlackJack
    PRIVATE 
        ${GAME_SRCS}
)
