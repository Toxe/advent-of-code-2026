#include "day03.hpp"

#include <algorithm>

#include "coords.hpp"

bool on_grid_and_is_tree(const Grid<char>& grid, const Grid<char>::coords_type pos)
{
    return pos.x >= 0 && pos.x < grid.width() && pos.y >= 0 && pos.y < grid.height() && grid.at(pos) == '#';
}

bool is_square(const Grid<char>& grid, const Grid<char>::coords_type top_left, const int dist)
{
    return grid.at({top_left.x + dist, top_left.y}) == '#'
        && grid.at({top_left.x, top_left.y + dist}) == '#'
        && grid.at({top_left.x + dist, top_left.y + dist}) == '#';
}

bool is_square_with_rotation(const Grid<char>& grid, Grid<char>::coords_type unrotated_square_top_left, const int dist, const int r)
{
    return on_grid_and_is_tree(grid, {unrotated_square_top_left.x + r, unrotated_square_top_left.y})
        && on_grid_and_is_tree(grid, {unrotated_square_top_left.x + dist, unrotated_square_top_left.y + r})
        && on_grid_and_is_tree(grid, {unrotated_square_top_left.x, unrotated_square_top_left.y + dist - r})
        && on_grid_and_is_tree(grid, {unrotated_square_top_left.x + dist - r, unrotated_square_top_left.y + dist});
}

int count_squares(const Grid<char>& grid, const Grid<char>::coords_type top_left)
{
    int count = 0;
    int max_dist = std::min(grid.width() - top_left.x, grid.height() - top_left.y);

    for (int dist = 1; dist < max_dist; ++dist)
        if (is_square(grid, top_left, dist))
            ++count;

    return count;
}

int count_squares_with_rotation(const Grid<char>& grid, const Grid<char>::coords_type top_left)
{
    int count = 0;

    for (int dist = 1; dist < grid.width(); ++dist) {
        int begin = top_left.x - 1;

        for (; begin >= 0; --begin)
            if (grid.at({begin, top_left.y}) == '#')
                break;

        Grid<char>::coords_type unrotated_square_top_left{begin + 1, top_left.y};

        for (; unrotated_square_top_left.x <= top_left.x; ++unrotated_square_top_left.x) {
            const int already_rotated = top_left.x - unrotated_square_top_left.x;

            for (int r = already_rotated; r < dist; ++r)
                if (is_square_with_rotation(grid, unrotated_square_top_left, dist, r))
                    ++count;
        }
    }

    return count;
}

int day03_part1(const Grid<char>& grid)
{
    int count = 0;

    for (int y = 0; y < grid.height() - 1; ++y)
        for (int x = 0; x < grid.width() - 1; ++x)
            if (grid.at({x, y}) == '#')
                count += count_squares(grid, {x, y});

    return count;
}

int day03_part2(const Grid<char>& grid)
{
    int count = 0;

    for (int y = 0; y < grid.height() - 1; ++y)
        for (int x = 0; x < grid.width() - 1; ++x)
            if (grid.at({x, y}) == '#')
                count += count_squares_with_rotation(grid, {x, y});

    return count;
}
