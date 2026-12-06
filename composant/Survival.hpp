#pragma once

// Condition elementaire des regles de Conway.
class Survival {
private:
    static constexpr int minimumNeighbors = 2;
    static constexpr int maximumNeighbors = 3;

public:
    Survival() = default;
    ~Survival() = default;

    static bool applies(bool alive, int neighbors);
    static bool validCount(int neighbors);
    static const char* name();
};
