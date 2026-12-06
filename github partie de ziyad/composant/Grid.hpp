#pragma once
#include "Cell.hpp"
#include "Constants.hpp"
#include <vector>
#include <stdexcept>
#include <cstddef>
class Grid {
private:
    std::size_t rows_;
    std::size_t cols_;
    std::vector<Cell> cells_;

public:
    Grid(std::size_t rows = gridHeight,
         std::size_t cols = gridWidth);

    std::size_t rows() const;

    std::size_t cols() const;

    Cell& at(std::size_t r, std::size_t c);

    const Cell& at(std::size_t r,
                   std::size_t c) const;

    void clear();

    int countAlive() const;
};
