#ifndef NEST_HPP
#define NEST_HPP

#include <vector>
#include <string>

class Nest {
    std::vector<std::string> materials;
public:
    void addMaterial(const std::string& m) {
        materials.push_back(m);
    }

    std::string description() const {
        std::string desc;
        for (size_t i = 0; i < materials.size(); i++) {
            desc += materials[i];
            if (i + 1 < materials.size()) desc += ", ";
        }
        return desc;
    }
};

#endif