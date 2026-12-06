// Implementation du composant Rule.
// Les declarations sont dans Rule.hpp.
// Les operations respectent le contrat public du type.

#include "Rule.hpp"

Rule::~Rule() = default;

const char* Rule::componentName() noexcept {
    const char* name = "Rule";
    return name;
}

// Fin des operations du composant.

