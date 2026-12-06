#pragma once
#include "../composant/Grid.hpp"
class VictoryChecker {
public:

    // Interface publique du composant.

    static bool won(const Grid& grid);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
