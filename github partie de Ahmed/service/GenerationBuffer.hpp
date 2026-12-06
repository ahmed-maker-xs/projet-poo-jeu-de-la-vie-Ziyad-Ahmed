#pragma once
#include <vector>
#include <cstddef>
class GenerationBuffer {
public:
    GenerationBuffer(std::size_t size);
    unsigned char& operator[](std::size_t i);
private:
    std::vector<unsigned char> states_;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
