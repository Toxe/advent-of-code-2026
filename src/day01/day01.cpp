#include "day01.hpp"

#include <algorithm>
#include <functional>
#include <unordered_map>

int get_top_three(const std::vector<int>& numbers, const auto cmp)
{
    std::unordered_map<int, int> counted;

    for (const auto i : numbers)
        ++counted[i];

    std::vector<std::pair<int, int>> sorted;

    for (const auto pair : counted)
        sorted.push_back(pair);

    std::sort(sorted.begin(), sorted.end(), [&](const auto& a, const auto& b) { return cmp(a.second, b.second); });
    return sorted.at(0).first * sorted.at(1).first * sorted.at(2).first;
}

int day01_part1(const std::vector<int>& numbers)
{
    return get_top_three(numbers, std::greater<int>{});
}

int day01_part2(const std::vector<int>& numbers)
{
    return get_top_three(numbers, std::less<int>{});
}
