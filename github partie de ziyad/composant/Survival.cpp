#include "Survival.hpp"

bool Survival::validCount(int neighbors) {
    return neighbors >= 0 && neighbors <= 8;
}

bool Survival::applies(bool alive, int neighbors) {
    if (!validCount(neighbors)) {
        return false;
    }
    return alive && neighbors >= minimumNeighbors && neighbors <= maximumNeighbors;
}

const char* Survival::name() {
    return "Survival";
}
