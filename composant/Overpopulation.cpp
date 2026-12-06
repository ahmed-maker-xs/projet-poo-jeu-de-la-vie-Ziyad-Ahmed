#include "Overpopulation.hpp"

bool Overpopulation::validCount(int neighbors) {
    return neighbors >= 0 && neighbors <= 8;
}

bool Overpopulation::applies(bool alive, int neighbors) {
    if (!validCount(neighbors)) {
        return false;
    }
    return alive && neighbors > maximumNeighbors;
}

const char* Overpopulation::name() {
    return "Overpopulation";
}
