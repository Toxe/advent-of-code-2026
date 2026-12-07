#include "catch2/catch_test_macros.hpp"

#include "read_grid.hpp"
#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../src/day03/day03.hpp"

TEST_CASE("day 03")
{
    SECTION("works with example input")
    {
        SECTION("part 1")
        {
            std::istringstream input1{
                "#...#\n"
                ".....\n"
                ".....\n"
                ".....\n"
                "#...#\n"};

            std::istringstream input2{
                ".#..#\n"
                ".....\n"
                ".....\n"
                ".#..#\n"
                ".....\n"};

            std::istringstream input3{
                ".....\n"
                ".....\n"
                ".##..\n"
                ".##..\n"
                ".....\n"};

            std::istringstream input4{
                "#.###\n"
                ".##.#\n"
                "##.##\n"
                ".#.#.\n"
                ".##.#\n"};

            std::istringstream input5{
                "#..#\n"
                ".##.\n"
                ".##.\n"
                "#..#\n"};

            std::istringstream input6{
                "#...#\n"
                ".....\n"
                "..#.#\n"
                ".....\n"
                "#.#.#\n"};

            std::istringstream input7{
                "#...#..\n"
                ".......\n"
                "..#...#\n"
                ".......\n"
                "#...#..\n"
                ".......\n"
                "..#...#\n"};

            std::istringstream input8{
                ".##..\n"
                ".##.#\n"
                ".....\n"
                "#.##.\n"
                "..##.\n"};

            std::istringstream input9{
                "#.#.#\n"
                ".....\n"
                "#.#.#\n"
                ".....\n"
                "#.#.#\n"};

            std::istringstream input10{
                "#####\n"
                "#####\n"
                "#####\n"
                "#####\n"
                "#####\n"};

            const auto grid1 = read_ascii_grid(input1);
            const auto grid2 = read_ascii_grid(input2);
            const auto grid3 = read_ascii_grid(input3);
            const auto grid4 = read_ascii_grid(input4);
            const auto grid5 = read_ascii_grid(input5);
            const auto grid6 = read_ascii_grid(input6);
            const auto grid7 = read_ascii_grid(input7);
            const auto grid8 = read_ascii_grid(input8);
            const auto grid9 = read_ascii_grid(input9);
            const auto grid10 = read_ascii_grid(input10);

            CHECK(day03_part1(grid1) == 1);
            CHECK(day03_part1(grid2) == 1);
            CHECK(day03_part1(grid3) == 1);
            CHECK(day03_part1(grid4) == 1);
            CHECK(day03_part1(grid5) == 2);
            CHECK(day03_part1(grid6) == 2);
            CHECK(day03_part1(grid7) == 2);
            CHECK(day03_part1(grid8) == 2);
            CHECK(day03_part1(grid9) == 5);
            CHECK(day03_part1(grid10) == 30);
        }

        SECTION("part 2")
        {
            std::istringstream input1{
                "#...#\n"
                ".....\n"
                ".....\n"
                ".....\n"
                "#...#\n"};

            std::istringstream input2{
                ".#...\n"
                "....#\n"
                ".....\n"
                "#....\n"
                "...#.\n"};

            std::istringstream input3{
                "..#..\n"
                ".....\n"
                "#...#\n"
                ".....\n"
                "..#..\n"};

            std::istringstream input4{
                "....#..\n"
                ".......\n"
                "#......\n"
                ".......\n"
                "......#\n"
                ".......\n"
                "..#....\n"};

            std::istringstream input5{
                "#..#..#\n"
                ".......\n"
                ".......\n"
                "#..#..#\n"
                ".......\n"
                ".......\n"
                "#..#..#\n"};

            std::istringstream input6{
                "..#....\n"
                "....#..\n"
                ".#....#\n"
                "...#...\n"
                "#....#.\n"
                "..#....\n"
                "....#..\n"};

            std::istringstream input7{
                "#.###\n"
                ".##.#\n"
                "##.##\n"
                ".#.#.\n"
                ".##.#\n"};

            std::istringstream input8{
                "#######\n"
                "#######\n"
                "#######\n"
                "#######\n"
                "#######\n"
                "#######\n"
                "#######\n"};

            const auto grid1 = read_ascii_grid(input1);
            const auto grid2 = read_ascii_grid(input2);
            const auto grid3 = read_ascii_grid(input3);
            const auto grid4 = read_ascii_grid(input4);
            const auto grid5 = read_ascii_grid(input5);
            const auto grid6 = read_ascii_grid(input6);
            const auto grid7 = read_ascii_grid(input7);
            const auto grid8 = read_ascii_grid(input8);

            CHECK(day03_part2(grid1) == 1);
            CHECK(day03_part2(grid2) == 1);
            CHECK(day03_part2(grid3) == 1);
            CHECK(day03_part2(grid4) == 1);
            CHECK(day03_part2(grid5) == 6);
            CHECK(day03_part2(grid6) == 6);
            CHECK(day03_part2(grid7) == 5);
            CHECK(day03_part2(grid8) == 196);
        }
    }

    SECTION("works with puzzle input")
    {
        auto input_stream = open_input_file(find_input_file("day03"));
        REQUIRE(input_stream.has_value());
        const auto grid = read_ascii_grid(*input_stream);

        SECTION("part 1")
        {
            CHECK(day03_part1(grid) == 382);
        }

        SECTION("part 2")
        {
            CHECK(day03_part2(grid) == 1865);
        }
    }
}
