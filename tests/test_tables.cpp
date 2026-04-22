#include <gtest/gtest.h>
#include <string>
#include "UnsortedTableOnArr.h"
#include "SortedTableOnArr.h"

TEST(UnsortedTableOnArr, InsertAndFind) {
    UnsortedTableOnArr<std::string, int> table;
    table.Insert("one", 1);
    table.Insert("two", 2);

    EXPECT_EQ(table.Find("one"), 1);
    EXPECT_EQ(table.Find("two"), 2);
}

TEST(UnsortedTableOnArr, Contains) {
    UnsortedTableOnArr<std::string, int> table;
    table.Insert("x", 100);

    EXPECT_TRUE(table.Contains("x"));
    EXPECT_FALSE(table.Contains("y"));
}

TEST(UnsortedTableOnArr, Remove) {
    UnsortedTableOnArr<std::string, int> table;
    table.Insert("a", 5);
    table.Insert("b", 6);

    table.Remove("a");

    EXPECT_FALSE(table.Contains("a"));
    EXPECT_TRUE(table.Contains("b"));
    EXPECT_EQ(table.Size(), 1);
}

TEST(UnsortedTableOnArr, DuplicateInsertThrows) {
    UnsortedTableOnArr<std::string, int> table;
    table.Insert("a", 1);

    EXPECT_THROW(table.Insert("a", 2), std::runtime_error);
}

TEST(UnsortedTableOnArr, FindThrowsIfNoKey) {
    UnsortedTableOnArr<std::string, int> table;

    EXPECT_THROW(table.Find("abc"), std::runtime_error);
}

TEST(SortedTableOnArr, InsertAndFind) {
    SortedTableOnArr<std::string, int> table;
    table.Insert("c", 3);
    table.Insert("a", 1);
    table.Insert("b", 2);

    EXPECT_EQ(table.Find("a"), 1);
    EXPECT_EQ(table.Find("b"), 2);
    EXPECT_EQ(table.Find("c"), 3);
}

TEST(SortedTableOnArr, Contains) {
    SortedTableOnArr<std::string, int> table;
    table.Insert("x", 10);

    EXPECT_TRUE(table.Contains("x"));
    EXPECT_FALSE(table.Contains("z"));
}

TEST(SortedTableOnArr, Remove) {
    SortedTableOnArr<std::string, int> table;
    table.Insert("a", 1);
    table.Insert("b", 2);
    table.Insert("c", 3);

    table.Remove("b");

    EXPECT_TRUE(table.Contains("a"));
    EXPECT_FALSE(table.Contains("b"));
    EXPECT_TRUE(table.Contains("c"));
}

TEST(SortedTableOnArr, DuplicateInsertThrows) {
    SortedTableOnArr<std::string, int> table;
    table.Insert("q", 7);

    EXPECT_THROW(table.Insert("q", 8), std::runtime_error);
}

TEST(SortedTableOnArr, FindThrowsIfNoKey) {
    SortedTableOnArr<std::string, int> table;

    EXPECT_THROW(table.Find("no_key"), std::runtime_error);
}