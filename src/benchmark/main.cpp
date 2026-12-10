#include <cassert>
#include <fstream>

#define ANKERL_NANOBENCH_IMPLEMENT
#include "nanobench.h"

#include "read_grid.hpp"
#include "read_grouped_numbers.hpp"
#include "read_input.hpp"
#include "str.hpp"
#include "test_helpers.hpp"

#include "../day01/day01.hpp"
#include "../day02/day02.hpp"
#include "../day03/day03.hpp"
#include "../day04/day04.hpp"
#include "../day05/day05.hpp"

void example_input_day01()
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

    ankerl::nanobench::Bench().run("example input: day 01, part 1", [&] {
        const auto result = day01_part1(numbers);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 186276);
    });

    ankerl::nanobench::Bench().run("example input: day 01, part 2", [&] {
        const auto result = day01_part2(numbers);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 193050);
    });
}

void puzzle_input_day01()
{
    auto input_stream = open_input_file(find_input_file("day01"));
    const std::vector<int> numbers = read_numbers(*input_stream);

    ankerl::nanobench::Bench().run("puzzle input: day 01, part 1", [&] {
        const auto result = day01_part1(numbers);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 206750750);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 01, part 2", [&] {
        const auto result = day01_part2(numbers);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 25145320);
    });
}

void example_input_day02()
{
    ankerl::nanobench::Bench().run("example input: day 02, part 1", [&] {
        const auto result1 = day02_part1("obbvb");
        const auto result2 = day02_part1("roygbv");
        const auto result3 = day02_part1("vbgyor");
        const auto result4 = day02_part1("vvvvvv");
        ankerl::nanobench::doNotOptimizeAway(result1);
        ankerl::nanobench::doNotOptimizeAway(result2);
        ankerl::nanobench::doNotOptimizeAway(result3);
        ankerl::nanobench::doNotOptimizeAway(result4);
        assert(result1 == 16);
        assert(result2 == 11);
        assert(result3 == 30);
        assert(result4 == 35);
    });

    ankerl::nanobench::Bench().run("example input: day 02, part 2", [&] {
        const auto result1 = day02_part2("rybryb");
        const auto result2 = day02_part2("vrvbvg");
        const auto result3 = day02_part2("groovyyoyo");
        const auto result4 = day02_part2("roygbvroygbvroygbv");
        ankerl::nanobench::doNotOptimizeAway(result1);
        ankerl::nanobench::doNotOptimizeAway(result2);
        ankerl::nanobench::doNotOptimizeAway(result3);
        ankerl::nanobench::doNotOptimizeAway(result4);
        assert(result1 == 32);
        assert(result2 == 33);
        assert(result3 == 55);
        assert(result4 == 103);
    });
}

void puzzle_input_day02()
{
    auto input_stream = open_input_file(find_input_file("day02"));
    const std::string input = read_single_line(*input_stream);

    ankerl::nanobench::Bench().run("puzzle input: day 02, part 1", [&] {
        const auto result = day02_part1(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 3714);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 02, part 2", [&] {
        const auto result = day02_part2(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 6097);
    });
}

void example_input_day03()
{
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

        ankerl::nanobench::Bench().run("example input: day 03, part 1", [&] {
            const auto result1 = day03_part1(grid1);
            const auto result2 = day03_part1(grid2);
            const auto result3 = day03_part1(grid3);
            const auto result4 = day03_part1(grid4);
            const auto result5 = day03_part1(grid5);
            const auto result6 = day03_part1(grid6);
            const auto result7 = day03_part1(grid7);
            const auto result8 = day03_part1(grid8);
            const auto result9 = day03_part1(grid9);
            const auto result10 = day03_part1(grid10);
            ankerl::nanobench::doNotOptimizeAway(result1);
            ankerl::nanobench::doNotOptimizeAway(result2);
            ankerl::nanobench::doNotOptimizeAway(result3);
            ankerl::nanobench::doNotOptimizeAway(result4);
            ankerl::nanobench::doNotOptimizeAway(result5);
            ankerl::nanobench::doNotOptimizeAway(result6);
            ankerl::nanobench::doNotOptimizeAway(result7);
            ankerl::nanobench::doNotOptimizeAway(result8);
            ankerl::nanobench::doNotOptimizeAway(result9);
            ankerl::nanobench::doNotOptimizeAway(result10);
            assert(result1 == 1);
            assert(result2 == 1);
            assert(result3 == 1);
            assert(result4 == 1);
            assert(result5 == 2);
            assert(result6 == 2);
            assert(result7 == 2);
            assert(result8 == 2);
            assert(result9 == 5);
            assert(result10 == 30);
        });
    }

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

        ankerl::nanobench::Bench().run("example input: day 03, part 2", [&] {
            const auto result1 = day03_part2(grid1);
            const auto result2 = day03_part2(grid2);
            const auto result3 = day03_part2(grid3);
            const auto result4 = day03_part2(grid4);
            const auto result5 = day03_part2(grid5);
            const auto result6 = day03_part2(grid6);
            const auto result7 = day03_part2(grid7);
            const auto result8 = day03_part2(grid8);
            ankerl::nanobench::doNotOptimizeAway(result1);
            ankerl::nanobench::doNotOptimizeAway(result2);
            ankerl::nanobench::doNotOptimizeAway(result3);
            ankerl::nanobench::doNotOptimizeAway(result4);
            ankerl::nanobench::doNotOptimizeAway(result5);
            ankerl::nanobench::doNotOptimizeAway(result6);
            ankerl::nanobench::doNotOptimizeAway(result7);
            ankerl::nanobench::doNotOptimizeAway(result8);
            assert(result1 == 1);
            assert(result2 == 1);
            assert(result3 == 1);
            assert(result4 == 1);
            assert(result5 == 6);
            assert(result6 == 6);
            assert(result7 == 5);
            assert(result8 == 196);
        });
    }
}

void puzzle_input_day03()
{
    auto input_stream = open_input_file(find_input_file("day03"));
    const auto grid = read_ascii_grid(*input_stream);

    ankerl::nanobench::Bench().run("puzzle input: day 03, part 1", [&] {
        const auto result = day03_part1(grid);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 382);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 03, part 2", [&] {
        const auto result = day03_part2(grid);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 1865);
    });
}

void example_input_day04()
{
    const std::vector<std::string> lines1 = {
        "rgbrgbrgbr",
        "?rv",
        "o??v???y",
        "??bg?v??",
        "??b?????",
        "???",
    };

    const std::vector<std::string> lines2 = {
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

    const std::string input2 = str_concat(lines2);

    ankerl::nanobench::Bench().run("example input: day 04, part 1", [&] {
        const auto result = day04_part1(lines1);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 16);
    });

    ankerl::nanobench::Bench().run("example input: day 04, part 2", [&] {
        const auto result = day04_part2(input2);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 16);
    });
}

void puzzle_input_day04()
{
    auto input_stream = open_input_file(find_input_file("day04"));
    const std::vector<std::string> input1 = read_lines_and_remove_empty_lines(*input_stream);
    const std::string input2 = str_concat(input1);

    ankerl::nanobench::Bench().run("puzzle input: day 04, part 1", [&] {
        const auto result = day04_part1(input1);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 7964);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 04, part 2", [&] {
        const auto result = day04_part2(input2);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 1579);
    });
}

void example_input_day05()
{
    const std::string input{"[9] [*9] [/2] [1->9] [oct] [bksp]"};

    ankerl::nanobench::Bench().run("example input: day 05, part 1", [&] {
        const auto result = day05_part1(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 4268);
    });

    ankerl::nanobench::Bench().run("example input: day 05, part 2", [&] {
        const auto result = day05_part2(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 35332647);
    });
}

void puzzle_input_day05()
{
    auto input_stream = open_input_file(find_input_file("day05"));
    const std::string input = read_single_line(*input_stream);

    ankerl::nanobench::Bench().run("puzzle input: day 05, part 1", [&] {
        const auto result = day05_part1(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 20946);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 05, part 2", [&] {
        const auto result = day05_part2(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 38466243);
    });
}

int main()
{
    example_input_day01();
    example_input_day02();
    example_input_day03();
    example_input_day04();
    example_input_day05();

    puzzle_input_day01();
    puzzle_input_day02();
    puzzle_input_day03();
    puzzle_input_day04();
    puzzle_input_day05();
}
