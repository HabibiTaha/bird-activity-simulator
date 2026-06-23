#ifndef BIRDFACTORY_HPP
#define BIRDFACTORY_HPP

#include <memory>
#include <string>
#include "Bird.hpp"
#include "ConcreteBirds.hpp"

class BirdFactory {
public:
    virtual ~BirdFactory() = default;
    virtual std::unique_ptr<Bird> createRaptor() = 0;
    virtual std::unique_ptr<Bird> createSongbird() = 0;
    virtual std::string regionName() const = 0;
};

class NorthAmericaFactory : public BirdFactory {
public:
    std::unique_ptr<Bird> createRaptor() override {
        return std::make_unique<PeregrineFalcon>();
    }
    std::unique_ptr<Bird> createSongbird() override {
        return std::make_unique<BlueJay>();
    }
    std::string regionName() const override {
        return "North America";
    }
};

class AfricaFactory : public BirdFactory {
public:
    std::unique_ptr<Bird> createRaptor() override {
        return std::make_unique<MartialEagle>();
    }
    std::unique_ptr<Bird> createSongbird() override {
        return std::make_unique<AfricanParadiseFlycatcher>();
    }
    std::string regionName() const override {
        return "Africa";
    }
};

#endif