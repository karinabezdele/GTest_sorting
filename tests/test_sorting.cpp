
#include <gtest/gtest.h>
#include "../src/sorting_algorithms.h"

// bubble sort
TEST(BubbleSortTest, Sorting) {
    int mas1[] = {5, 2, 8, 1, 3};
    int expected1[] = {1, 2, 3, 5, 8};
    bubblesort(mas1, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas1[i], expected1[i]);

    int mas2[] = {1, 2, 3, 4, 5};
    int expected2[] = {1, 2, 3, 4, 5};
    bubblesort(mas2, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas2[i], expected2[i]);

    int mas3[] = {5, 4, 3, 2, 1};
    int expected3[] = {1, 2, 3, 4, 5};
    bubblesort(mas3, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas3[i], expected3[i]);

    int mas4[] = {4, 2, 4, 1, 2};
    int expected4[] = {1, 2, 2, 4, 4};
    bubblesort(mas4, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas4[i], expected4[i]);

    int mas5[] = {-3, 5, -1, 0, -7};
    int expected5[] = {-7, -3, -1, 0, 5};
    bubblesort(mas5, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas5[i], expected5[i]);
}

// selection sort
TEST(SelectionSortTest, Sorting) {
    int mas1[] = {5, 2, 8, 1, 3};
    int expected1[] = {1, 2, 3, 5, 8};
    selectsort(mas1, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas1[i], expected1[i]);

    int mas2[] = {1, 2, 3, 4, 5};
    int expected2[] = {1, 2, 3, 4, 5};
    selectsort(mas2, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas2[i], expected2[i]);

    int mas3[] = {5, 4, 3, 2, 1};
    int expected3[] = {1, 2, 3, 4, 5};
    selectsort(mas3, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas3[i], expected3[i]);

    int mas4[] = {4, 2, 4, 1, 2};
    int expected4[] = {1, 2, 2, 4, 4};
    selectsort(mas4, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas4[i], expected4[i]);

    int mas5[] = {-3, 5, -1, 0, -7};
    int expected5[] = {-7, -3, -1, 0, 5};
    selectsort(mas5, 5);
    for (int i = 0; i < 5; i++)
        EXPECT_EQ(mas5[i], expected5[i]);
}

// min element
TEST(MinElementTest, FindingMinimum) {
    int mas1[] = {5, 2, 8, 1, 3};
    EXPECT_EQ(masiva_min(mas1, 5), 3);

    int mas2[] = {1, 2, 3, 4, 5};
    EXPECT_EQ(masiva_min(mas2, 5), 0);

    int mas3[] = {9, 7, 5, 3, 1};
    EXPECT_EQ(masiva_min(mas3, 5), 4);

    int mas4[] = {4, 2, 2, 5, 3};
    EXPECT_EQ(masiva_min(mas4, 5), 1);

    int mas5[] = {-5, 3, -10, 0, 2};
    EXPECT_EQ(masiva_min(mas5, 5), 2);
}
