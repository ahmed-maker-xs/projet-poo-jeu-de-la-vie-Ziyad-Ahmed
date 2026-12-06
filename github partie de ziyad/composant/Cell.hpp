#pragma once
#include "AliveState.hpp"
#include "DeadState.hpp"
#include <utility>
class Cell {
private:
    std::unique_ptr<CellState> state_;
    bool obstacle_;

public:
    Cell(bool alive = false,
         bool obstacle = false);

    Cell(const Cell& other);

    Cell& operator=(const Cell& other);

    Cell(Cell&&) noexcept = default;
    Cell& operator=(Cell&&) noexcept = default;

    bool alive() const;

    bool isObstacle() const;

    bool obstacle() const;

    void setObstacle(bool value);

    void setAlive(bool value);

    void toggle();
};
