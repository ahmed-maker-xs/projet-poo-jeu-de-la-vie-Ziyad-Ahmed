#pragma once
#include "../service/Services.hpp"
#include <iostream>
#include <filesystem>
class ConsoleView {
    std::string filename;
    int iterations;
    bool toroidal;
public:
    ConsoleView(std::string path, int n, bool t);
    void run();

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
