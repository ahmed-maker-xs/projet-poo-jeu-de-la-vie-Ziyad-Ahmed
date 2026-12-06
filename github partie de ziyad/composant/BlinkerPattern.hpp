#pragma once
#include "Grid.hpp"
class BlinkerPattern {
public:

    // Interface publique du composant.

    static void place(Grid& grid, std::size_t r, std::size_t c);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
