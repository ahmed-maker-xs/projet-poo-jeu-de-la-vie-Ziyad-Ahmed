#include "../service/GenerationExporter.hpp"
#include "ConsoleView.hpp"

ConsoleView::ConsoleView(std::string path, int n, bool t): filename(std::move(path)), iterations(n), toroidal(t) {
}

void ConsoleView::run() {

    Grid grid = FileIO::load(filename);

    Game game(
        std::move(grid),
        iterations,
        toroidal
    );

    std::string outputFolder =
        filename + "_out";

    std::filesystem::create_directories(
        outputFolder
    );

    FileIO::save(
        game.getGrid(),
        outputFolder + "/generation_0.txt"
    );

    while (!game.isFinished()) {

        game.step();

        std::string path =
            outputFolder +
            "/generation_" +
            std::to_string(
                game.getIteration()
            ) +
            ".txt";

        GenerationExporter::save(game.getGrid(),outputFolder,game.getIteration());

        std::cout
            << "Generation : "
            << game.getIteration()
            << " | Vivantes : "
            << game.getGrid().countAlive()
            << std::endl;
    }

    std::cout
        << "Simulation terminee.\n"
        << "Resultats : "
        << outputFolder
        << std::endl;
}

const char* ConsoleView::componentName() noexcept {
    return "ConsoleView";
}
