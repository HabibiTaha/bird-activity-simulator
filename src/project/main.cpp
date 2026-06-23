#include <iostream>
#include <memory>
#include "BirdFactory.hpp"
#include "Bird.hpp"

void simulateYear(Bird &bird)
{
    std::cout << "----- " << bird.getName() << " (" << bird.getRegion() << ") -----\n";
    bird.performSeason(Season::Spring);
    bird.performSeason(Season::Summer);
    bird.performSeason(Season::Fall);
    bird.performSeason(Season::Winter);
    std::cout << "\n";
}

int main()
{
    // Simulation 1: North America
    {
        std::unique_ptr<BirdFactory> factory = std::make_unique<NorthAmericaFactory>();
        auto raptor = factory->createRaptor();
        auto songbird = factory->createSongbird();
        simulateYear(*raptor);
        simulateYear(*songbird);
    }

    // Simulation 2: Africa
    {
        std::unique_ptr<BirdFactory> factory = std::make_unique<AfricaFactory>();
        auto raptor = factory->createRaptor();
        auto songbird = factory->createSongbird();
        simulateYear(*raptor);
        simulateYear(*songbird);
    }

    return 0;
}