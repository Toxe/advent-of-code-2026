#include "catch2/catch_test_macros.hpp"

#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../src/day01/day01.hpp"

TEST_CASE("day 01")
{
    SECTION("works with example input")
    {
        const std::vector<std::string> lines = {
            "line1",
            "line2",
        };

        SECTION("part 1")
        {
            CHECK(day01_part1(lines) == 0);
        }

        SECTION("part 2")
        {
            CHECK(day01_part2(lines) == 0);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day01"));
        REQUIRE(input_stream.has_value());
        const std::vector<std::string> input = read_lines_and_remove_empty_lines(*input_stream);

        SECTION("part 1")
        {
            CHECK(day01_part1(input) == 0);
        }

        SECTION("part 2")
        {
            CHECK(day01_part2(input) == 0);
        }
    }
}
