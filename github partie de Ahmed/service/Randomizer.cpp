// Implementation du composant Randomizer.
// Les declarations sont dans Randomizer.hpp.
// Les operations respectent le contrat public du type.

#include "Randomizer.hpp"
#include <random>
void Randomizer::fill(Grid& grid) {
static std::mt19937 rng(std::random_device{}());
std::bernoulli_distribution alive(0.35);
grid.clear();
for(std::size_t r=0;r<grid.rows();++r) for(std::size_t c=0;c<grid.cols();++c) grid.at(r,c).setAlive(alive(rng));
}

const char* Randomizer::componentName() noexcept {
    return "Randomizer";
}
