#include "Activity.hpp"
#include "Bird.hpp" // Now we can include Bird because we are in the implementation file

void BuildNestActivity::execute(Bird& b) {
    b.buildNest();
}