#pragma once
#include "BoundaryPolicy.hpp"
class FixedBoundary : public BoundaryPolicy {
    static bool isInside(const Grid& grid, int r, int c);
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
