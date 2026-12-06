// Implementation du composant GenerationExporter.
// Les declarations sont dans GenerationExporter.hpp.
// Les operations respectent le contrat public du type.

#include "GenerationExporter.hpp"
void GenerationExporter::save(const Grid& grid,const std::string& folder,int generation) {
FileIO::save(grid,folder+"/generation_"+std::to_string(generation)+".txt");
}

const char* GenerationExporter::componentName() noexcept {
    return "GenerationExporter";
}

// Fin des operations du composant.

