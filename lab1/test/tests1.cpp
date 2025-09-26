#include <gtest/gtest.h>
#include <string>
#include "../include/solution.h"

TEST(Test1, BasicCases) {
    EXPECT_EQ(brackets("()"), true);
    EXPECT_EQ(brackets("())"), false);
    EXPECT_EQ(brackets("(("), false);
}

TEST(Test2, EdgeCases) {
    EXPECT_EQ(brackets("("), false);
    EXPECT_EQ(brackets(")"), false);
    EXPECT_EQ(brackets(""), true);
}

TEST(Test3, ComplexCases) {
    EXPECT_EQ(brackets("(((())))"), true);
    EXPECT_EQ(brackets("()()()"), true);
    EXPECT_EQ(brackets("((())"), false);
    EXPECT_EQ(brackets("(()))"), false);
}

int main(int argc, char** argv) {
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}