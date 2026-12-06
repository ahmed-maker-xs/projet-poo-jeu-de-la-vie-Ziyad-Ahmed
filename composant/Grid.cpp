#include "Grid.hpp"

Grid::Grid(std::size_t rows,
         std::size_t cols)
        : rows_(rows),
          cols_(cols) {

        if (rows == 0 || cols == 0 ||
            rows > 1000 || cols > 1000)
            throw std::invalid_argument(
                "Dimensions invalides"
            );

        cells_.resize(rows * cols);
    }

std::size_t Grid::rows() const {
        return rows_;
    }

std::size_t Grid::cols() const {
        return cols_;
    }

Cell& Grid::at(std::size_t r, std::size_t c) {
        if (r >= rows_ || c >= cols_)
            throw std::out_of_range("Cellule invalide");

        return cells_[r * cols_ + c];
    }

const Cell& Grid::at(std::size_t r,
                   std::size_t c) const {
        if (r >= rows_ || c >= cols_)
            throw std::out_of_range("Cellule invalide");

        return cells_[r * cols_ + c];
    }

void Grid::clear() {
        for (auto& cell : cells_) {
            cell.setObstacle(false);
            cell.setAlive(false);
        }
    }

int Grid::countAlive() const {
        int total = 0;

        for (const auto& cell : cells_) {
            if (cell.alive())
                total++;
        }

        return total;
    }
