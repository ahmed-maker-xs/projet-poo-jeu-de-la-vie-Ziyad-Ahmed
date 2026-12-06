#pragma once
#include <memory>
class CellState {
public:
    virtual ~CellState();

    virtual bool alive() const = 0;

    virtual std::unique_ptr<CellState>
    clone() const = 0;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
