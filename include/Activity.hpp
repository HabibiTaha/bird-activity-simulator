#ifndef ACTIVITY_HPP
#define ACTIVITY_HPP

#include <string>
#include <iostream>

// Forward declaration to break circular dependency
class Bird; 

class Activity {
public:
    virtual ~Activity() = default;
    virtual void execute(Bird& bird) = 0;
};

class PrintMessageActivity : public Activity {
    std::string message;
public:
    PrintMessageActivity(const std::string& msg) : message(msg) {}
    void execute(Bird&) override {
        std::cout << message << "\n";
    }
};

class BuildNestActivity : public Activity {
public:
    // Implementation is in src/Activity.cpp to ensure Bird is fully defined
    void execute(Bird& b) override;
};

#endif