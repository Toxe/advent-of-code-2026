#include "day05.hpp"

#include <numeric>
#include <sstream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

enum class Button { enter3, enter6, enter9, mul6, mul9, div2, div3, replace0, replace1, bksp, oct };

std::vector<Button> parse_input(const std::string& input)
{
    const std::unordered_map<std::string, Button> commands{
        {"[3]", Button::enter3},
        {"[6]", Button::enter6},
        {"[9]", Button::enter9},
        {"[*6]", Button::mul6},
        {"[*9]", Button::mul9},
        {"[/2]", Button::div2},
        {"[/3]", Button::div3},
        {"[0->9]", Button::replace0},
        {"[1->9]", Button::replace1},
        {"[bksp]", Button::bksp},
        {"[oct]", Button::oct},
    };

    std::istringstream in{input};
    std::vector<Button> buttons;
    std::string s;

    while (!in.eof()) {
        in >> s;
        buttons.push_back(commands.at(s));
    }

    return buttons;
}

int to_oct(const int value)
{
    std::ostringstream buf;

    buf << std::oct << value;
    return std::stoi(buf.str());
}

int replace(const int value, const char num)
{
    std::string s{std::to_string(value)};

    for (auto it = s.begin(); it != s.end(); ++it)
        if (*it == num)
            *it = '9';

    return std::stoi(s);
}

int apply(int value, const Button btn)
{
    switch (btn) {
        case Button::enter3: value = value * 10 + 3; break;
        case Button::enter6: value = value * 10 + 6; break;
        case Button::enter9: value = value * 10 + 9; break;
        case Button::mul6: value *= 6; break;
        case Button::mul9: value *= 9; break;
        case Button::div2: value /= 2; break;
        case Button::div3: value /= 3; break;
        case Button::replace0: value = replace(value, '0'); break;
        case Button::replace1: value = replace(value, '1'); break;
        case Button::bksp: value /= 10; break;
        case Button::oct: value = to_oct(value); break;
    }

    return value;
}

void calc_part1(const std::vector<Button>& buttons, std::unordered_set<int>& distinct_numbers, const int old_value, const int depth)
{
    for (const Button btn : buttons) {
        const int value = apply(old_value, btn);

        if (depth < 2)
            calc_part1(buttons, distinct_numbers, value, depth + 1);
        else
            distinct_numbers.insert(value);
    }
}

void calc_part2(const std::vector<Button>& buttons, std::unordered_set<int>& distinct_numbers, const int old_value)
{
    for (const Button btn : buttons) {
        const int value = apply(old_value, btn);

        if (value > 9999 || distinct_numbers.contains(value))
            continue;

        distinct_numbers.insert(value);
        calc_part2(buttons, distinct_numbers, value);
    }
}

int day05_part1(const std::string& input)
{
    const auto buttons = parse_input(input);
    std::unordered_set<int> distinct_numbers;
    calc_part1(buttons, distinct_numbers, 0, 0);
    return std::accumulate(distinct_numbers.cbegin(), distinct_numbers.cend(), 0);
}

int day05_part2(const std::string& input)
{
    const auto buttons = parse_input(input);
    std::unordered_set<int> distinct_numbers;
    calc_part2(buttons, distinct_numbers, 0);
    return std::accumulate(distinct_numbers.cbegin(), distinct_numbers.cend(), 0);
}
