#pragma once
#include "Rule.hpp"
class ConwayRule : public Rule {
public:

    // Interface publique du composant.

    bool next(bool alive,
              int neighbors) const override;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
