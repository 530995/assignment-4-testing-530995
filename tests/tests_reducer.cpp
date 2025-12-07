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
