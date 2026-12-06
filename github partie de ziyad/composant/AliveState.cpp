// Implementation du composant AliveState.
// Les declarations sont dans AliveState.hpp.
// Les operations respectent le contrat public du type.

#include "AliveState.hpp"

bool AliveState::alive() const  {
        return true;
    }

std::unique_ptr<CellState>
    AliveState::clone() const  {
        return std::make_unique<AliveState>();
    }

const char* AliveState::componentName() noexcept {
    return "AliveState";
}
