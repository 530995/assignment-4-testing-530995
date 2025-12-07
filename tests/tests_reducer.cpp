#include <gtest/gtest.h>
#include "reducer.h"

TEST(reducer_sum_int, empty_vector_1){
    std::vector<int> vec{};
    int init = 0;
    ASSERT_EQ(init, reducer::reduce_sum(init, vec)) << "Empty vector should return the initial value";
}

TEST(reducer_sum_dbl, empty_vector_1){
    std::vector<double> vec{};
    double init = 0;
    ASSERT_DOUBLE_EQ(init, reducer::reduce_sum(init, vec)) << "Empty vector should return the initial value";
}

TEST(reducer_product_int, empty_vector_1)
{
    std::vector<int> vec{};
    int init = 0;
    ASSERT_EQ(init, reducer::reduce_product(init, vec)) << "Empty vector should return the initial value";
}

TEST(reducer_product_int, single_element)
{
    std::vector<int> vec{3};
    int init = 2;
    ASSERT_EQ(6, reducer::reduce_product(init, vec)) << "2 * 3 should equal 6";
}

TEST(reducer_product_dbl, empty_vector_1)
{
    std::vector<double> vec{0};
    double init = 0.0;
    ASSERT_DOUBLE_EQ(init, reducer::reduce_product(init, vec)) << "Empty vector should return the initial value";
}

TEST(reducer_product_dbl, single_element)
{
    std::vector<double> vec{3};
    double init = 2.0;
    ASSERT_DOUBLE_EQ(6, reducer::reduce_product(init, vec)) << "Empty vector should return the initial value";
}

