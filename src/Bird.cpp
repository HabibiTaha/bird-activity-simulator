#include "Bird.hpp"
#include "ConcreteBirds.hpp"

// --- Base Bird Implementation ---
Bird::Bird(const std::string& species, const std::string& region,
           std::unique_ptr<NestBuilder> builder)
    : speciesName(species),
      regionName(region),
      nestBuilder(std::move(builder))
{}

const std::string& Bird::getName() const { return speciesName; }
const std::string& Bird::getRegion() const { return regionName; }

void Bird::setActivities(Season s, std::vector<std::shared_ptr<Activity>> acts) {
    seasonalActivities[s] = acts;
}

void Bird::buildNest() {
    nest = nestBuilder->buildNest();
    std::cout << "The nest is built of: " << nest.description() << "\n";
}

void Bird::performSeason(Season s) {
    std::cout << "Season: " << seasonToString(s) << "\n";
    auto it = seasonalActivities.find(s);
    if (it != seasonalActivities.end()) {
        for (auto& act : it->second) {
            act->execute(*this);
        }
    }
}

// --- Concrete Bird Constructors ---

PeregrineFalcon::PeregrineFalcon()
    : Bird("Peregrine Falcon", "North America",
            std::make_unique<PeregrineFalconNestBuilder>()) 
{
    using std::make_shared;
    setActivities(Season::Spring, {
        make_shared<PrintMessageActivity>("Migrating to northern cliffs"),
        make_shared<BuildNestActivity>(),
        make_shared<PrintMessageActivity>("Peregrine Falcon is searching for a mate with strong flight.")
    });
    setActivities(Season::Summer, {
        make_shared<PrintMessageActivity>("Peregrine Falcon is raising chicks and teaching high-speed dives.")
    });
    setActivities(Season::Fall, {
        make_shared<PrintMessageActivity>("Migrating south along coastlines.")
    });
    setActivities(Season::Winter, {
        make_shared<PrintMessageActivity>("Peregrine Falcon is hunting pigeons and shorebirds to fatten up.")
    });
}

BlueJay::BlueJay()
    : Bird("Blue Jay", "North America",
            std::make_unique<BlueJayNestBuilder>())
{
    using std::make_shared;
    setActivities(Season::Spring, {
        make_shared<PrintMessageActivity>("Moving north into forested areas"),
        make_shared<BuildNestActivity>(),
        make_shared<PrintMessageActivity>("Blue Jay is calling loudly to attract a mate.")
    });
    setActivities(Season::Summer, {
        make_shared<PrintMessageActivity>("Blue Jay is raising young and teaching them to cache food.")
    });
    setActivities(Season::Fall, {
        make_shared<PrintMessageActivity>("Migrating short distances to warmer woodlands.")
    });
    setActivities(Season::Winter, {
        make_shared<PrintMessageActivity>("Blue Jay is fattening up on seeds and stored nuts.")
    });
}

MartialEagle::MartialEagle()
    : Bird("Martial Eagle", "Africa",
            std::make_unique<MartialEagleNestBuilder>())
{
    using std::make_shared;
    setActivities(Season::Spring, {
        make_shared<PrintMessageActivity>("Migrating to the savanna regions"),
        make_shared<BuildNestActivity>(),
        make_shared<PrintMessageActivity>("Martial Eagle is seeking a mate with strong wings and hunting skill.")
    });
    setActivities(Season::Summer, {
        make_shared<PrintMessageActivity>("Martial Eagle is raising eaglets and hunting large prey.")
    });
    setActivities(Season::Fall, {
        make_shared<PrintMessageActivity>("Shifting south following prey migration patterns.")
    });
    setActivities(Season::Winter, {
        make_shared<PrintMessageActivity>("Martial Eagle is hunting to maintain energy through dry season.")
    });
}

AfricanParadiseFlycatcher::AfricanParadiseFlycatcher()
    : Bird("African Paradise Flycatcher", "Africa",
            std::make_unique<AfricanParadiseFlycatcherNestBuilder>())
{
    using std::make_shared;
    setActivities(Season::Spring, {
        make_shared<PrintMessageActivity>("Moving north into shaded forests"),
        make_shared<BuildNestActivity>(),
        make_shared<PrintMessageActivity>("African Paradise Flycatcher is performing display flights to attract a mate.")
    });
    setActivities(Season::Summer, {
        make_shared<PrintMessageActivity>("African Paradise Flycatcher is raising chicks and catching insects mid-air.")
    });
    setActivities(Season::Fall, {
        make_shared<PrintMessageActivity>("Migrating to warmer forested regions.")
    });
    setActivities(Season::Winter, {
        make_shared<PrintMessageActivity>("African Paradise Flycatcher is fattening up on insects and fruit.")
    });
}