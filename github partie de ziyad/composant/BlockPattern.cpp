// Implementation du composant BlockPattern.
// Les declarations sont dans BlockPattern.hpp.
// Les operations respectent le contrat public du type.

#include "BlockPattern.hpp"
void BlockPattern::place(Grid& grid, std::size_t r, std::size_t c) {
if (r+0<grid.rows() && c+0<grid.cols()) grid.at(r+0,c+0).setAlive(true);
if (r+0<grid.rows() && c+1<grid.cols()) grid.at(r+0,c+1).setAlive(true);
if (r+1<grid.rows() && c+0<grid.cols()) grid.at(r+1,c+0).setAlive(true);
if (r+1<grid.rows() && c+1<grid.cols()) grid.at(r+1,c+1).setAlive(true);
}

const char* BlockPattern::componentName() noexcept {
    return "BlockPattern";
}
