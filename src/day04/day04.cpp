#include "day04.hpp"

int find_pattern(const std::string& line)
{
    std::string pattern;

    while (pattern.length() < line.length()) {
        pattern = line.substr(0, pattern.length() + 1);

        auto lit = line.begin();
        auto pit = pattern.begin();

        while (lit != line.end()) {
            if (*lit != '?') {
                if (*pit == '?')
                    *pit = *lit;

                if (*lit != *pit && *pit != '?')
                    break;
            }

            if (++pit == pattern.end())
                pit = pattern.begin();

            if (++lit == line.end())
                return pattern.length();
        }
    }

    return pattern.length();
}

int day04_part1(const std::vector<std::string>& lines)
{
    int count = 0;

    for (const auto& line : lines)
        count += find_pattern(line);

    return count;
}

int day04_part2(const std::string& line)
{
    return find_pattern(line);
}
