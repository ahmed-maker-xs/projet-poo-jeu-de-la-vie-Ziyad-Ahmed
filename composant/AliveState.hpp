#pragma once
#include "CellState.hpp"
class AliveState : public CellState {
public:
    bool alive() const override;

    std::unique_ptr<CellState>
    clone() const override;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
