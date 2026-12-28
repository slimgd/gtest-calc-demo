#include <gtest/gtest.h>
#include "calculator.h"

TEST(AddTest, Normal) {
    EXPECT_EQ(add(1, 2), 3);
}
