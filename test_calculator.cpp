#include <gtest/gtest.h>
#include "calculator.h"

TEST(CalculatorTest, Add) {
    Calculator c;
    EXPECT_EQ(c.add(2,3),5);
    EXPECT_EQ(c.add(-1,1),0);
}
TEST(CalculatorTest, Subtract) {
    Calculator c;
    EXPECT_EQ(c.subtract(5,2),3);
}
TEST(CalculatorTest, Multiply) {
    Calculator c;
    EXPECT_EQ(c.multiply(3,4),12);
}
TEST(CalculatorTest, DivideNormal) {
    Calculator c;
    EXPECT_DOUBLE_EQ(c.divide(10,2),5.0);
}
TEST(CalculatorTest, DivideZero) {
    Calculator c;
    EXPECT_THROW(c.divide(5,0), std::runtime_error);
}
TEST(CalculatorTest, IsPositive) {
    Calculator c;
    EXPECT_TRUE(c.isPositive(1));
    EXPECT_FALSE(c.isPositive(-1));
    EXPECT_FALSE(c.isPositive(0));
}
