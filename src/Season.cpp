#include "Season.hpp"

std::string seasonToString(Season s) {
    switch (s) {
        case Season::Spring: return "Spring";
        case Season::Summer: return "Summer";
        case Season::Fall: return "Fall";
        case Season::Winter: return "Winter";
    }
    return "Unknown";
}