#pragma once

#include <istream>

#include "bytegrid.hpp"
#include "grid.hpp"

Grid<char> read_ascii_grid(std::istream& input);
ByteGrid read_digit_grid(std::istream& input);
