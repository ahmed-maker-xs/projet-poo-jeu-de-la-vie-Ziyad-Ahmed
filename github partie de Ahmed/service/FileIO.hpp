#pragma once
#include "../composant/Grid.hpp"
#include <fstream>
#include <string>
class FileIO {
public:
    static Grid load(const std::string& filename);

    static void save(
        const Grid& grid,
        const std::string& path
    );

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
