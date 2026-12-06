#include "FileIO.hpp"

Grid FileIO::load(const std::string& filename) {

        std::ifstream file(filename);

        if (!file)
            throw std::runtime_error(
                "Impossible d'ouvrir le fichier"
            );

        int rows, cols;

        if (!(file >> rows >> cols) ||
            rows <= 0 || cols <= 0 ||
            rows > 1000 || cols > 1000)
            throw std::runtime_error(
                "Dimensions invalides"
            );

        Grid grid(rows, cols);

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {

                int value;

                if (!(file >> value) ||
                    (value != 0 && value != 1 && value != 2))
                    throw std::runtime_error(
                        "Matrice invalide"
                    );

                grid.at(r, c).setAlive(value == 1);
                grid.at(r, c).setObstacle(value == 2);
            }
        }

        std::string extra;

        if (file >> extra)
            throw std::runtime_error(
                "Donnees supplementaires invalides"
            );

        return grid;
    }

void FileIO::save(
        const Grid& grid,
        const std::string& path
    ) {
        std::ofstream file(path);

        if (!file)
            throw std::runtime_error(
                "Erreur d'enregistrement"
            );

        file << grid.rows() << " "
             << grid.cols() << "\n";

        for (std::size_t r = 0; r < grid.rows(); r++) {
            for (std::size_t c = 0; c < grid.cols(); c++) {

                file << (grid.at(r, c).obstacle() ? 2 : grid.at(r, c).alive() ? 1 : 0);

                if (c + 1 < grid.cols())
                    file << " ";
            }

            file << "\n";
        }

        if (!file)
            throw std::runtime_error(
                "Erreur d'ecriture"
            );
    }

const char* FileIO::componentName() noexcept {
    return "FileIO";
}
