#include <gtest/gtest.h>

extern "C" {
#include "main.h"
}

// --------------------
// Task 1
// --------------------

TEST(RectangleTest, GetPerimeterTest) {
    int length = 5;
    int width = 3;

    int result = getPerimeter(&length, &width);

    EXPECT_EQ(result, 16);
}

TEST(RectangleTest, GetAreaTest) {
    int length = 5;
    int width = 3;

    int result = getArea(&length, &width);

    EXPECT_EQ(result, 15);
}

// --------------------
// Task 2 - setLength
// --------------------

TEST(RectangleTest, SetLengthValidNormal) {
    int length = 10;

    setLength(50, &length);

    EXPECT_EQ(length, 50);
}

TEST(RectangleTest, SetLengthLowerEdge) {
    int length = 10;

    setLength(1, &length);

    EXPECT_EQ(length, 1);
}

TEST(RectangleTest, SetLengthInvalidLow) {
    int length = 10;

    setLength(0, &length);

    EXPECT_EQ(length, 10);
}

// --------------------
// Task 2 - setWidth
// --------------------

TEST(RectangleTest, SetWidthValidNormal) {
    int width = 10;

    setWidth(25, &width);

    EXPECT_EQ(width, 25);
}

TEST(RectangleTest, SetWidthUpperEdge) {
    int width = 10;

    setWidth(99, &width);

    EXPECT_EQ(width, 99);
}

TEST(RectangleTest, SetWidthInvalidHigh) {
    int width = 10;

    setWidth(100, &width);

    EXPECT_EQ(width, 10);
}