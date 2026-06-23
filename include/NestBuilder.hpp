#ifndef NESTBUILDER_HPP
#define NESTBUILDER_HPP

#include "Nest.hpp"

// Abstract Builder
class NestBuilder {
public:
    virtual ~NestBuilder() = default;
    virtual Nest buildNest() = 0;
};

// Concrete Builders
class PeregrineFalconNestBuilder : public NestBuilder {
public:
    Nest buildNest() override {
        Nest n;
        n.addMaterial("Cliffside twigs");
        n.addMaterial("Dry grass");
        n.addMaterial("Feathers");
        n.addMaterial("Small bones");
        return n;
    }
};

class BlueJayNestBuilder : public NestBuilder {
public:
    Nest buildNest() override {
        Nest n;
        n.addMaterial("Twigs");
        n.addMaterial("Bark strips");
        n.addMaterial("Grass");
        n.addMaterial("Mud");
        return n;
    }
};

class MartialEagleNestBuilder : public NestBuilder {
public:
    Nest buildNest() override {
        Nest n;
        n.addMaterial("Large branches");
        n.addMaterial("Leaves");
        n.addMaterial("Grass");
        n.addMaterial("Animal fur");
        return n;
    }
};

class AfricanParadiseFlycatcherNestBuilder : public NestBuilder {
public:
    Nest buildNest() override {
        Nest n;
        n.addMaterial("Spider silk");
        n.addMaterial("Grass");
        n.addMaterial("Tree bark fibers");
        n.addMaterial("Feathers");
        return n;
    }
};

#endif