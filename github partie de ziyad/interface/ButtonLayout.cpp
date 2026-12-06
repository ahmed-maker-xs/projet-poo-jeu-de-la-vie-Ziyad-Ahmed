// Implementation du composant ButtonLayout.
// Les declarations sont dans ButtonLayout.hpp.
// Les operations respectent le contrat public du type.

#include "ButtonLayout.hpp"
sf::FloatRect ButtonLayout::at(int index) { return sf::FloatRect(20.f+index*154.f,610.f,144.f,46.f); }

const char* ButtonLayout::componentName() noexcept {
    // Nom stable utilise pour identifier le composant.
    const char* name = "ButtonLayout";
    return name;
}

// Fin des operations du composant.

