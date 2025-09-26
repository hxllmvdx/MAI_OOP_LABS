#include <gtest/gtest.h>
#include "../task_funcs/funcs.h"

TEST(TestCountChar, Counting) {
    EXPECT_EQ(count_char("", 'w'), 0);
    EXPECT_EQ(count_char("Find some symbols", 's'), 3);
    EXPECT_EQ(count_char("Let's check spaces", ' '), 2);
    EXPECT_EQ(count_char("Some big string", '!'), 0);
}

TEST(TestStringModifier, ValidInput) {
    EXPECT_EQ(modify_text("Vader said: No, I am your father!", 2, 'a', 'o'),
        "Vader soid: No, I am your fother!");
    EXPECT_EQ(modify_text("Some funny string", 1, 'n', 'b'), "Some fubby stribg");
    EXPECT_EQ(modify_text("There is no such symbol)", 3, '!', ','), "There is no such symbol)");
}

TEST(TestStringModifier, InvalidInput) {
    EXPECT_EQ(modify_text("LOL", 0, 'a', 'b'), "LOL");
    EXPECT_EQ(modify_text("ABC", -10, 'a', 'b'), "ABC");
}