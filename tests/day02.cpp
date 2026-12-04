#include "catch2/catch_test_macros.hpp"

#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../src/day02/day02.hpp"

TEST_CASE("day 02")
{
    SECTION("works with example input")
    {
        SECTION("part 1")
        {
            CHECK(day02_part1("obbvb") == 16);
            CHECK(day02_part1("roygbv") == 11);
            CHECK(day02_part1("vbgyor") == 30);
            CHECK(day02_part1("vvvvvv") == 35);
        }

        SECTION("part 2")
        {
            CHECK(day02_part2("rybryb") == 32);
            CHECK(day02_part2("vrvbvg") == 33);
            CHECK(day02_part2("groovyyoyo") == 55);
            CHECK(day02_part2("roygbvroygbvroygbv") == 103);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day02"));
        REQUIRE(input_stream.has_value());
        const std::string input = read_single_line(*input_stream);

        SECTION("part 1")
        {
            CHECK(day02_part1(input) == 3714);
        }

        SECTION("part 2")
        {
            CHECK(day02_part2(input) == 6097);
        }
    }
}
