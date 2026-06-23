#ifndef BIRD_HPP
#define BIRD_HPP

#include <string>
#include <map>
#include <vector>
#include <memory>
#include <iostream>
#include "Season.hpp"
#include "Nest.hpp"
#include "NestBuilder.hpp"
#include "Activity.hpp"

class Bird {
protected:
    std::string speciesName;
    std::string regionName;

    Nest nest;
    std::unique_ptr<NestBuilder> nestBuilder;

    std::map<Season, std::vector<std::shared_ptr<Activity>>> seasonalActivities;

public:
    Bird(const std::string& species, const std::string& region,
         std::unique_ptr<NestBuilder> builder);

    virtual ~Bird() = default;

    const std::string& getName() const;
    const std::string& getRegion() const;

    void setActivities(Season s, std::vector<std::shared_ptr<Activity>> acts);
    void buildNest();
    void performSeason(Season s);
};

#endif