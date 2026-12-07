#include "print_results.hpp"
#include "read_grid.hpp"
#include "read_input.hpp"

#include "day03.hpp"

int main(int argc, const char* argv[])
{
    auto input_stream = open_input_file(get_input_filename({argv, static_cast<std::size_t>(argc)}));

    if (!input_stream)
        return 1;

    const auto grid = read_ascii_grid(*input_stream);

    print_result(3, 1, day03_part1(grid));
    print_result(3, 2, day03_part2(grid));
}
