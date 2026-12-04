#include <cassert>
#include <fstream>

#define ANKERL_NANOBENCH_IMPLEMENT
#include "nanobench.h"

#include "read_grid.hpp"
#include "read_grouped_numbers.hpp"
#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../day01/day01.hpp"
#include "../day02/day02.hpp"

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

int main()
{
    example_input_day01();
    example_input_day02();

    puzzle_input_day01();
    puzzle_input_day02();
}
