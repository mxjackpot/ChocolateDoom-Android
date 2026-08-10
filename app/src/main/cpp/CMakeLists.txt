cmake_minimum_required(VERSION 3.22)

project(chocolatedoom)

add_subdirectory(
    ../../../../external/chocolate-doom
    chocolate-doom-build
)

add_library(
    chocolatedoom
    SHARED
    main.c
)

target_link_libraries(
    chocolatedoom
    doom
    log
)
