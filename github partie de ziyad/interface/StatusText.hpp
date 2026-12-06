#pragma once
#include <string>
class StatusText {
public:

    // Interface publique du composant.

    static std::string format(int generation,bool running,bool finished);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
