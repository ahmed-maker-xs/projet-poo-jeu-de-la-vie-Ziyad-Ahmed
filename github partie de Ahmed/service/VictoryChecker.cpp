// Implementation du composant VictoryChecker.
// Les declarations sont dans VictoryChecker.hpp.
// Les operations respectent le contrat public du type.

#include "VictoryChecker.hpp"
bool VictoryChecker::won(const Grid& grid) { return grid.countAlive()==140; }

const char* VictoryChecker::componentName() noexcept {
    // Nom stable utilise pour identifier le composant.
    const char* name = "VictoryChecker";
    return name;
}

// Fin des operations du composant.

