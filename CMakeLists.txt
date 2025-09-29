cmake_minimum_required(VERSION 3.10)
project(OOP)

set(CMAKE_CXX_STANDARD 11)

# Укажите путь к собранному Google Test
set(GTEST_DIR "C:/path/to/your/googletest" CACHE PATH "Path to Google Test")

# Найти Google Test
find_package(GTest REQUIRED PATHS ${GTEST_DIR})

# Основная программа
add_executable(main main.cpp src/plant.cpp)
target_include_directories(main PRIVATE include)

# Тесты
add_executable(runTests test/test01.cpp src/plant.cpp)
target_include_directories(runTests PRIVATE include)
target_link_libraries(runTests GTest::gtest GTest::gtest_main)

add_custom_target(test
    COMMAND runTests
    DEPENDS runTests
    COMMENT "Running tests"
)