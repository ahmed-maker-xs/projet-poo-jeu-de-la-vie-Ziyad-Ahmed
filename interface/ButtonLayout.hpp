#pragma once
#include <SFML/Graphics.hpp>
class ButtonLayout {
public:

    // Interface publique du composant.

    static sf::FloatRect at(int index);

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
