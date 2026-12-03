#include "print_results.hpp"
#include "read_input.hpp"

#include "day01.hpp"

int main(int argc, const char* argv[])
{
    auto input_stream = open_input_file(get_input_filename({argv, static_cast<std::size_t>(argc)}));

    if (!input_stream)
        return 1;

    const auto numbers = read_numbers(*input_stream);

    print_result(1, 1, day01_part1(numbers));
    print_result(1, 2, day01_part2(numbers));
}
