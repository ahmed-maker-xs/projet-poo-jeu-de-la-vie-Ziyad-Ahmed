#pragma once
#include "../composant/Grid.hpp"
class ChallengeBuilder {
public:

    // Interface publique du composant.

    static Grid build();

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
