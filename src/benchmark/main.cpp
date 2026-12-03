#include <cassert>
#include <fstream>

#define ANKERL_NANOBENCH_IMPLEMENT
#include "nanobench.h"

#include "read_grid.hpp"
#include "read_grouped_numbers.hpp"
#include "read_input.hpp"
#include "test_helpers.hpp"

#include "../day01/day01.hpp"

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

int main()
{
    example_input_day01();

    puzzle_input_day01();
}
