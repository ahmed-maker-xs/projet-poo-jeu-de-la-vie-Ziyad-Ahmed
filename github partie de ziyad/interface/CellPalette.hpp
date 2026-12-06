#pragma once
#include <SFML/Graphics.hpp>
#include "../composant/Cell.hpp"
class CellPalette {
public:

    // Interface publique du composant.

    static sf::Color color(const Cell& cell);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
