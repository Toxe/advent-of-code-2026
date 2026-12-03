#include "catch2/catch_test_macros.hpp"

#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../src/day01/day01.hpp"

TEST_CASE("day 01")
{
    SECTION("works with example input")
    {
        const std::vector<int> numbers = {
            57,
            57,
            55,
            57,
            76,
            78,
            57,
            45,
            43,
            78,
            43,
            76,
            43,
            78,
            57,
            45,
            57,
            76,
            43,
            43,
            76,
        };

        SECTION("part 1")
        {
            CHECK(day01_part1(numbers) == 186276);
        }

        SECTION("part 2")
        {
            CHECK(day01_part2(numbers) == 193050);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day01"));
        REQUIRE(input_stream.has_value());
        const std::vector<int> numbers = read_numbers(*input_stream);

        SECTION("part 1")
        {
            CHECK(day01_part1(numbers) == 206750750);
        }

        SECTION("part 2")
        {
            CHECK(day01_part2(numbers) == 25145320);
        }
    }
}
