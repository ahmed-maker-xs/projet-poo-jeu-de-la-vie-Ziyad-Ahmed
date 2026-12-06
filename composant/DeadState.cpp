// Implementation du composant DeadState.
// Les declarations sont dans DeadState.hpp.
// Les operations respectent le contrat public du type.

#include "DeadState.hpp"

bool DeadState::alive() const  {
        return false;
    }

std::unique_ptr<CellState>
    DeadState::clone() const  {
        return std::make_unique<DeadState>();
    }

const char* DeadState::componentName() noexcept {
    return "DeadState";
}
