// Implementation du composant GliderPattern.
// Les declarations sont dans GliderPattern.hpp.
// Les operations respectent le contrat public du type.

#include "GliderPattern.hpp"
void GliderPattern::place(Grid& grid, std::size_t r, std::size_t c) {
if (r+0<grid.rows() && c+1<grid.cols()) grid.at(r+0,c+1).setAlive(true);
if (r+1<grid.rows() && c+2<grid.cols()) grid.at(r+1,c+2).setAlive(true);
if (r+2<grid.rows() && c+0<grid.cols()) grid.at(r+2,c+0).setAlive(true);
if (r+2<grid.rows() && c+1<grid.cols()) grid.at(r+2,c+1).setAlive(true);
if (r+2<grid.rows() && c+2<grid.cols()) grid.at(r+2,c+2).setAlive(true);
}

const char* GliderPattern::componentName() noexcept {
    return "GliderPattern";
}
