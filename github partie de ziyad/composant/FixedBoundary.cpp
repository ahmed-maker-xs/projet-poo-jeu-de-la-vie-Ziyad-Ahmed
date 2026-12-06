#include "FixedBoundary.hpp"

bool FixedBoundary::isInside(const Grid& grid, int r, int c) {
        return r >= 0 && c >= 0 && r < static_cast<int>(grid.rows()) && c < static_cast<int>(grid.cols());
    }

int FixedBoundary::countNeighbors(
        const Grid& grid,
        std::size_t r,
        std::size_t c
    ) const  {

        int count = 0;

        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {

                if (dr == 0 && dc == 0)
                    continue;

                int nr = static_cast<int>(r) + dr;
                int nc = static_cast<int>(c) + dc;

                if (isInside(grid, nr, nc)) {

                    if (grid.at(nr, nc).alive())
                        count++;
                }
            }
        }

        return count;
    }

const char* FixedBoundary::componentName() noexcept {
    return "FixedBoundary";
}
