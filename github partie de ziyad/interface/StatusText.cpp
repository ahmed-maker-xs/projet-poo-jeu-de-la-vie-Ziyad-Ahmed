// Implementation du composant StatusText.
// Les declarations sont dans StatusText.hpp.
// Les operations respectent le contrat public du type.

#include "StatusText.hpp"
std::string StatusText::format(int generation,bool running,bool finished) {
return "Generation : "+std::to_string(generation)+(running?" | PLAY":finished?" | STABLE / FIN":" | PAUSE");
}

const char* StatusText::componentName() noexcept {
    return "StatusText";
}

// Fin des operations du composant.

