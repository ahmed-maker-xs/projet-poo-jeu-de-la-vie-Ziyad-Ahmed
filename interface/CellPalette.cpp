// Implementation du composant CellPalette.
// Les declarations sont dans CellPalette.hpp.
// Les operations respectent le contrat public du type.

#include "CellPalette.hpp"
sf::Color CellPalette::color(const Cell& cell) {
return cell.obstacle()?sf::Color(240,180,40):cell.alive()?sf::Color(0,220,120):sf::Color(35,55,70);
}

const char* CellPalette::componentName() noexcept {
    return "CellPalette";
}

// Fin des operations du composant.

