// Implementation du composant GenerationBuffer.
// Les declarations sont dans GenerationBuffer.hpp.
// Les operations respectent le contrat public du type.

#include "GenerationBuffer.hpp"
GenerationBuffer::GenerationBuffer(std::size_t size): states_(size,0) {}
unsigned char& GenerationBuffer::operator[](std::size_t i) { return states_.at(i); }

const char* GenerationBuffer::componentName() noexcept {
    const char* name = "GenerationBuffer";
    return name;
}

// Fin des operations du composant.

