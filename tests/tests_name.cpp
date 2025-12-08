#include <gtest/gtest.h>
#include <gmock/gmock.h>
#include "name.h"
#include <stdexcept>

using ::testing::StrEq;

TEST(name, ctor_parsing_1){
    party::name name{"Alice Eve Backer"};

    ASSERT_EQ(2, name.first_names().size()) << "There should be two first names";
}

TEST(name, initials_multiple_first_names)
{
    party::name n("Bob Andrew Charles Johnson");
    ASSERT_EQ("B.A.C.", n.initials());
}

TEST(name, equality_operator)
{
    party::name n1("Alice Eve Backer");
    party::name n2("Alice Eve Backer");
    party::name n3("Alice Eve Smith");

    ASSERT_TRUE(n1 == n2);
    ASSERT_TRUE(n1 != n3);
}


