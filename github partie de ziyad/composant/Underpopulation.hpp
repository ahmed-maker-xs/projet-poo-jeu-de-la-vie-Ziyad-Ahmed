#pragma once

// Condition elementaire des regles de Conway.
class Underpopulation {
private:
    static constexpr int minimumNeighbors = 2;

public:
    Underpopulation() = default;
    ~Underpopulation() = default;

    static bool applies(bool alive, int neighbors);
    static bool validCount(int neighbors);
    static const char* name();
};
