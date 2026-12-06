#pragma once

class Rule {
public:
    virtual ~Rule();

    virtual bool next(bool alive,
                      int neighbors) const = 0;

public:
    // Identifiant du composant pour le diagnostic.
    static const char* componentName() noexcept;

    // Le type reste utilisable via son interface publique.
    // Les attributs herites restent dans la classe de base.
};
