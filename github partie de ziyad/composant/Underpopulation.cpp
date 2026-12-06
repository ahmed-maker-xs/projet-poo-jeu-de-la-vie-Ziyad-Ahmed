#include "Underpopulation.hpp"

bool Underpopulation::validCount(int neighbors) {
    return neighbors >= 0 && neighbors <= 8;
}

bool Underpopulation::applies(bool alive, int neighbors) {
    if (!validCount(neighbors)) {
        return false;
    }
    return alive && neighbors < minimumNeighbors;
}

const char* Underpopulation::name() {
    return "Underpopulation";
}
