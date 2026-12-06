// Implementation du composant BoundaryPolicy.
// Les declarations sont dans BoundaryPolicy.hpp.
// Les operations respectent le contrat public du type.

#include "BoundaryPolicy.hpp"

BoundaryPolicy::~BoundaryPolicy() = default;

const char* BoundaryPolicy::componentName() noexcept {
    const char* name = "BoundaryPolicy";
    return name;
}

// Fin des operations du composant.

