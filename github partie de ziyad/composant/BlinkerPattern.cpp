// Implementation du composant BlinkerPattern.
// Les declarations sont dans BlinkerPattern.hpp.
// Les operations respectent le contrat public du type.

#include "BlinkerPattern.hpp"
void BlinkerPattern::place(Grid& grid, std::size_t r, std::size_t c) {
if (r+0<grid.rows() && c+0<grid.cols()) grid.at(r+0,c+0).setAlive(true);
if (r+0<grid.rows() && c+1<grid.cols()) grid.at(r+0,c+1).setAlive(true);
if (r+0<grid.rows() && c+2<grid.cols()) grid.at(r+0,c+2).setAlive(true);
}

const char* BlinkerPattern::componentName() noexcept {
    return "BlinkerPattern";
}

// Fin des operations du composant.

