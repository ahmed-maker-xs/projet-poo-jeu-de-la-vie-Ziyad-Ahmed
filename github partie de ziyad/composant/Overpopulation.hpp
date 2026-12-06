#pragma once

// Condition elementaire des regles de Conway.
class Overpopulation {
private:
    static constexpr int maximumNeighbors = 3;

public:
    Overpopulation() = default;
    ~Overpopulation() = default;

    static bool applies(bool alive, int neighbors);
    static bool validCount(int neighbors);
    static const char* name();
};
