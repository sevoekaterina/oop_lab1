#include <gtest/gtest.h>
#include "plant.h"

TEST(PlantTest, ExampleFromTask) {
    EXPECT_EQ(growingDay(100, 10, 910), 10);
}

TEST(PlantTest, BasicCases) {
    // После дня 1: 100 >= 100? Да -> день 1
    EXPECT_EQ(growingDay(100, 10, 100), 1);
    
    // После дня 1: 100 < 101 -> ночь: 90 -> день 2: 190 >= 101 -> день 2
    EXPECT_EQ(growingDay(100, 10, 101), 2);
    
    // Нулевая высота
    EXPECT_EQ(growingDay(100, 10, 0), 0);
}

TEST(PlantTest, ExactGrowthPattern) {
    // Проверяем точную последовательность из примера
    EXPECT_EQ(growingDay(100, 10, 100), 1);   // День 1
    EXPECT_EQ(growingDay(100, 10, 190), 2);   // День 2
    EXPECT_EQ(growingDay(100, 10, 280), 3);   // День 3
    EXPECT_EQ(growingDay(100, 10, 370), 4);   // День 4
    EXPECT_EQ(growingDay(100, 10, 460), 5);   // День 5
    EXPECT_EQ(growingDay(100, 10, 550), 6);   // День 6
    EXPECT_EQ(growingDay(100, 10, 640), 7);   // День 7
    EXPECT_EQ(growingDay(100, 10, 730), 8);   // День 8
    EXPECT_EQ(growingDay(100, 10, 820), 9);   // День 9
    EXPECT_EQ(growingDay(100, 10, 910), 10);  // День 10
}

TEST(PlantTest, EdgeCases) {
    // Высота достигается точно в конце дня
    EXPECT_EQ(growingDay(10, 5, 10), 1);
    EXPECT_EQ(growingDay(10, 5, 15), 2); // День 1: 10-5=5; День 2: 5+10=15
    
    // Большая разница между ростом и уменьшением
    EXPECT_EQ(growingDay(1000, 1, 1000), 1);
    EXPECT_EQ(growingDay(1000, 1, 1999), 2);
}