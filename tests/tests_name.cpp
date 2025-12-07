#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "name.h"
#include <stdexcept>

using ::testing::StrEq;

TEST(name, ctor_parsing_1){
    party::name name{"Alice Eve Backer"};

    ASSERT_EQ(2, name.first_names().size()) << "There should be two first names";
}


