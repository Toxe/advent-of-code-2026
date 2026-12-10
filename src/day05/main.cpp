#include "print_results.hpp"
#include "read_input.hpp"

#include "day05.hpp"

int main(int argc, const char* argv[])
{
    auto input_stream = open_input_file(get_input_filename({argv, static_cast<std::size_t>(argc)}));

    if (!input_stream)
        return 1;

    const std::string input = read_single_line(*input_stream);

    print_result(5, 1, day05_part1(input));
    print_result(5, 2, day05_part2(input));
}
