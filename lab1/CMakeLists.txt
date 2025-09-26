add_subdirectory(task_funcs)

add_executable(lab1_app main.cpp)
add_executable(lab1_tests
        tests/test_funcs.cpp
        task_funcs/funcs.cpp
)

target_link_libraries(lab1_app PRIVATE modifier)
target_include_directories(lab1_app PRIVATE task_funcs)

target_link_libraries(lab1_tests GTest::gtest_main)
target_include_directories(lab1_tests PRIVATE task_funcs)