#pragma once
#include "BoundaryPolicy.hpp"
class ToroidalBoundary : public BoundaryPolicy {
    static std::size_t wrapIndex(int idx, int max);
public:
    int countNeighbors(
        const Grid& grid,
        std::size_t r,
        std::size_t c
    ) const override;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
