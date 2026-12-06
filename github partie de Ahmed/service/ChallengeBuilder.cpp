// Implementation du composant ChallengeBuilder.
// Les declarations sont dans ChallengeBuilder.hpp.
// Les operations respectent le contrat public du type.

#include "ChallengeBuilder.hpp"
#include "../composant/BlockPattern.hpp"
Grid ChallengeBuilder::build() {
Grid grid(15,20);
for(std::size_t r=0;r+1<15;r+=3) for(std::size_t c=0;c+1<20;c+=3) BlockPattern::place(grid,r,c);
return grid;
}

const char* ChallengeBuilder::componentName() noexcept {
    return "ChallengeBuilder";
}
