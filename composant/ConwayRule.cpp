// Implementation du composant ConwayRule.
// Les declarations sont dans ConwayRule.hpp.
// Les operations respectent le contrat public du type.

#include "ConwayRule.hpp"
#include "Underpopulation.hpp"
#include "Survival.hpp"
#include "Overpopulation.hpp"
#include "Birth.hpp"
bool ConwayRule::next(bool alive,int neighbors) const {
if(Underpopulation::applies(alive,neighbors)||Overpopulation::applies(alive,neighbors)) return false;
return Survival::applies(alive,neighbors)||Birth::applies(alive,neighbors);
}

const char* ConwayRule::componentName() noexcept {
    return "ConwayRule";
}
