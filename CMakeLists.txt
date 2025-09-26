cmake_minimum_required(VERSION 3.30)
project(OOPLabs)

set(CMAKE_CXX_STANDARD 26)

include(FetchContent)

FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG release-1.12.1
)
FetchContent_MakeAvailable(googletest)

add_subdirectory(lab1)