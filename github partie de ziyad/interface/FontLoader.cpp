// Implementation du composant FontLoader.
// Les declarations sont dans FontLoader.hpp.
// Les operations respectent le contrat public du type.

#include "FontLoader.hpp"
bool FontLoader::load(sf::Font& font) {
return font.loadFromFile("arial.ttf") || font.loadFromFile("C:/Windows/Fonts/arial.ttf") || font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf");
}

const char* FontLoader::componentName() noexcept {
    return "FontLoader";
}

// Fin des operations du composant.

