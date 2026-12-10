#include "catch2/catch_test_macros.hpp"

#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../src/day05/day05.hpp"

TEST_CASE("day 05")
{
    SECTION("works with example input")
    {
        const std::string input{"[9] [*9] [/2] [1->9] [oct] [bksp]"};

        SECTION("part 1")
        {
            CHECK(day05_part1(input) == 4268);
        }

        SECTION("part 2")
        {
            CHECK(day05_part2(input) == 35332647);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day05"));
        REQUIRE(input_stream.has_value());
        const std::string input = read_single_line(*input_stream);

        SECTION("part 1")
        {
            CHECK(day05_part1(input) == 20946);
        }

        SECTION("part 2")
        {
            CHECK(day05_part2(input) == 38466243);
        }
    }
}
