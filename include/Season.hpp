#ifndef SEASON_HPP
#define SEASON_HPP

#include <string>

enum class Season {
    Spring,
    Summer,
    Fall,
    Winter
};

std::string seasonToString(Season s);

#endif