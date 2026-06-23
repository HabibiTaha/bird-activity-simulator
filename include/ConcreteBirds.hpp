#ifndef CONCRETEBIRDS_HPP
#define CONCRETEBIRDS_HPP

#include "Bird.hpp"

// We implement the constructors in the .cpp logic (or inline here if preferred),
// but for clean separation, we will implement them in Bird.cpp or keep them inline here 
// since they are specific configurations.
// To keep it compilable without extra cpp files, inline constructors are fine here.

class PeregrineFalcon : public Bird {
public:
    PeregrineFalcon(); // Defined in Bird.cpp
};

class BlueJay : public Bird {
public:
    BlueJay(); // Defined in Bird.cpp
};

class MartialEagle : public Bird {
public:
    MartialEagle(); // Defined in Bird.cpp
};

class AfricanParadiseFlycatcher : public Bird {
public:
    AfricanParadiseFlycatcher(); // Defined in Bird.cpp
};

#endif