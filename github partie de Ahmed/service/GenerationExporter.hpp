#pragma once
#include "FileIO.hpp"
class GenerationExporter {
public:

    // Interface publique du composant.

    static void save(const Grid& grid, const std::string& folder, int generation);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
