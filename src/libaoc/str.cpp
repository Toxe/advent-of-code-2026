#include "str.hpp"

std::string str_concat(const std::vector<std::string>& strings)
{
    std::string buf = "";

    for (const auto& line : strings)
        buf += line;

    return buf;
}
