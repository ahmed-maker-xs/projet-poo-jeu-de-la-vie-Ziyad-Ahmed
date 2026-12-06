#include "ToroidalBoundary.hpp"

std::size_t ToroidalBoundary::wrapIndex(int idx, int max) {
        return static_cast<std::size_t>((idx % max + max) % max);
    }

int ToroidalBoundary::countNeighbors(
        const Grid& grid,
        std::size_t r,
        std::size_t c
    ) const  {

        int count = 0;

        int rows = static_cast<int>(grid.rows());
        int cols = static_cast<int>(grid.cols());

        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {

                if (dr == 0 && dc == 0)
                    continue;

                int nr =
                    wrapIndex(static_cast<int>(r) + dr, rows);

                int nc =
                    wrapIndex(static_cast<int>(c) + dc, cols);

                if (grid.at(nr, nc).alive())
                    count++;
            }
        }

        return count;
    }

const char* ToroidalBoundary::componentName() noexcept {
    return "ToroidalBoundary";
}
