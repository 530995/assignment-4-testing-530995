//
// Created by loren on 12/7/2025.
//

#include "guest_list.h"
#include <gtest/gtest.h>
#include <gmock/gmock.h>

TEST(guest_list, add_guest)
{
    party::guest_list list;

    ASSERT_EQ(1, list.add_guest("Bradley Jones"));
}

TEST(guest_list, remove_guest)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");

    EXPECT_NO_THROW(list.remove_guest("Bradley Jones"));
}

TEST(guest_list, get_families)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");
    list.add_guest("Matthew Stewart");

    std::vector<std::string> families = list.get_families();

    std::vector<std::string> expected = {"Jones", "Stewart"}; // families = last names

    ASSERT_EQ(expected, families);
}

TEST(guest_list, get_family_members)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");
    list.add_guest("Matthew Stewart");

    std::vector<std::string> expected_jones = {"Bradley"};
    std::vector<std::string> expected_stewart = {"Matthew"};

    ASSERT_EQ(expected_jones, list.get_family_members("Jones"));
    ASSERT_EQ(expected_stewart, list.get_family_members("Stewart"));
}

TEST(guest_list, get_guests)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");
    list.add_guest("Matthew Stewart");

    std::vector<std::string> guests = list.get_guests();

    std::vector<std::string> expected = {"Bradley Jones", "Matthew Stewart"};

    assert(guests == expected);
}

TEST(guest_list, count_guests)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");
    list.add_guest("Matthew Stewart");

    ASSERT_EQ(2, list.count_guest());
}

TEST(guest_list, count_families)
{
    party::guest_list list;

    list.add_guest("Bradley Jones");
    list.add_guest("Matthew Stewart");

    ASSERT_EQ(2, list.count_families());
}