cmake_minimum_required(VERSION 3.22)

project(chocolatedoom)

add_library(
    chocolatedoom
    SHARED
    main.c
)

find_library(
    log-lib
    log
)

target_link_libraries(
    chocolatedoom
    ${log-lib}
)
