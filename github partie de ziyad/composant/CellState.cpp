// Implementation du composant CellState.
// Les declarations sont dans CellState.hpp.
// Les operations respectent le contrat public du type.

#include "CellState.hpp"

CellState::~CellState() = default;

const char* CellState::componentName() noexcept {
    const char* name = "CellState";
    return name;
}

// Fin des operations du composant.

