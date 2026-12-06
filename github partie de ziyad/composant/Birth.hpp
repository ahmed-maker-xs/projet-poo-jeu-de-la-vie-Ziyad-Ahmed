#pragma once

// Condition elementaire des regles de Conway.
class Birth {
private:
    static constexpr int requiredNeighbors = 3;

public:
    Birth() = default;
    ~Birth() = default;

    static bool applies(bool alive, int neighbors);
    static bool validCount(int neighbors);
    static const char* name();
};
