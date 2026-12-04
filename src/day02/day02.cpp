#include "day02.hpp"

#include <utility>

#include <algorithm>
#include <functional>

int distance_from_red_to_waypoint(const char wp)
{
    switch (wp) {
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        case 'r': return 6;
    }

    std::unreachable();
}

int starting_waypoint_modifier(const char cur_wp)
{
    /*
    starting waypoint: r, current waypoint: roygbv
             distance:                      612345
             modifier:                      000000

    starting waypoint: o, current waypoint: roygbv
             distance:                      561234
             modifier:                      111111

    starting waypoint: y, current waypoint: roygbv
             distance:                      456123
             modifier:                      222222
    ...
    */

    switch (cur_wp) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
    }

    std::unreachable();
}

int calc_distance(const std::string& line)
{
    char current_waypoint = 'r';
    int dist = 0;

    for (const char wp : line) {
        int travelled = distance_from_red_to_waypoint(wp) - starting_waypoint_modifier(current_waypoint);

        if (travelled < 1)
            travelled += 6;

        dist += travelled;
        current_waypoint = wp;
    }

    return dist;
}

int day02_part1(const std::string& line)
{
    return calc_distance(line);
}

int day02_part2(const std::string& line)
{
    std::string sorted = line;
    std::sort(sorted.begin(), sorted.end(), [](const char a, const char b) { return distance_from_red_to_waypoint(a) > distance_from_red_to_waypoint(b); });
    return calc_distance(sorted);
}
