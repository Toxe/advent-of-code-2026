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
    const std::vector<std::string> lines = {
        "line1",
        "line2",
    };

    ankerl::nanobench::Bench().run("example input: day 01, part 1", [&] {
        const auto result = day01_part1(lines);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 0);
    });

    ankerl::nanobench::Bench().run("example input: day 01, part 2", [&] {
        const auto result = day01_part2(lines);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 0);
    });
}

void puzzle_input_day01()
{
    auto input_stream = open_input_file(find_input_file("day01"));
    const std::vector<std::string> input = read_lines_and_remove_empty_lines(*input_stream);

    ankerl::nanobench::Bench().run("puzzle input: day 01, part 1", [&] {
        const auto result = day01_part1(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 0);
    });

    ankerl::nanobench::Bench().run("puzzle input: day 01, part 2", [&] {
        const auto result = day01_part2(input);
        ankerl::nanobench::doNotOptimizeAway(result);
        assert(result == 0);
    });
}

int main()
{
    example_input_day01();

    puzzle_input_day01();
}
