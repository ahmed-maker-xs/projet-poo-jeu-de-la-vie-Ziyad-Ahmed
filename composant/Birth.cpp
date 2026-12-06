#include "Birth.hpp"

bool Birth::validCount(int neighbors) {
    return neighbors >= 0 && neighbors <= 8;
}

bool Birth::applies(bool alive, int neighbors) {
    if (!validCount(neighbors)) {
        return false;
    }
    return !alive && neighbors == requiredNeighbors;
}

const char* Birth::name() {
    return "Birth";
}
