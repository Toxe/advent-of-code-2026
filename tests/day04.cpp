#include "catch2/catch_test_macros.hpp"

#include "read_input.hpp"
#include "str.hpp"
#include "test_helpers.hpp"

#include "../src/day04/day04.hpp"

TEST_CASE("day 04")
{
    SECTION("works with example input")
    {
        SECTION("part 1")
        {
            const std::vector<std::string> lines = {
                "rgbrgbrgbr",
                "?rv",
                "o??v???y",
                "??bg?v??",
                "??b?????",
                "???",
            };

            CHECK(day04_part1(lines) == 16);
        }

        SECTION("part 2")
        {
            const std::vector<std::string> lines = {
                "rro??",
                "?g",
                "?g???",
                "??r?????",
                "??g?",
                "??",
                "yy?v?o",
                "???v",
                "b?g??",
                "?y??v?or",
                "????r?o",
                "??",
                "?????",
                "?r??v?r",
            };

            CHECK(day04_part2(str_concat(lines)) == 16);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day04"));
        REQUIRE(input_stream.has_value());
        const std::vector<std::string> input = read_lines_and_remove_empty_lines(*input_stream);

        SECTION("part 1")
        {
            CHECK(day04_part1(input) == 7964);
        }

        SECTION("part 2")
        {
            CHECK(day04_part2(str_concat(input)) == 1579);
        }
    }
}
