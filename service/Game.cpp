#include "GenerationBuffer.hpp"
#include "Game.hpp"

Game::Game(Grid grid,
         int maxIterations,
         bool toroidal)
        : grid_(std::move(grid)),
          initialGrid_(grid_),
          rule_(std::make_unique<ConwayRule>()),
          maxIterations_(maxIterations) {

        if (maxIterations <= 0)
            throw std::invalid_argument(
                "Nombre d'iterations invalide"
            );

        setToroidal(toroidal);
    }

bool Game::step() {

        if (isFinished())
            return false;

        GenerationBuffer nextStates(grid_.rows()*grid_.cols());

        bool changed = false;

        // Calcul des nouveaux etats
        // sans modifier la grille actuelle.

        for (std::size_t r = 0; r < grid_.rows(); r++) {
            for (std::size_t c = 0; c < grid_.cols(); c++) {

                const Cell& cell = grid_.at(r, c);

                bool nextState = cell.alive();

                if (!cell.obstacle()) {

                    int neighbors =
                        boundary_->countNeighbors(
                            grid_, r, c
                        );

                    nextState = rule_->next(
                        cell.alive(),
                        neighbors
                    );
                }

                nextStates[r * grid_.cols() + c]
                    = nextState;

                if (nextState != cell.alive())
                    changed = true;
            }
        }

        // Mise a jour simultanee.

        for (std::size_t r = 0; r < grid_.rows(); r++) {
            for (std::size_t c = 0; c < grid_.cols(); c++) {

                grid_.at(r, c).setAlive(
                    nextStates[r * grid_.cols() + c] != 0
                );
            }
        }

        iteration_++;
        stable_ = !changed;

        return changed;
    }

bool Game::isFinished() const {
        return stable_ ||
               iteration_ >= maxIterations_;
    }

Grid& Game::getGrid() {
        return grid_;
    }

const Grid& Game::getGrid() const {
        return grid_;
    }

int Game::getIteration() const {
        return iteration_;
    }

void Game::setToroidal(bool enabled) {

        if (enabled)
            boundary_ =
                std::make_unique<ToroidalBoundary>();
        else
            boundary_ =
                std::make_unique<FixedBoundary>();

        stable_ = false;
    }

void Game::notifyEdit() {
        stable_ = false;
    }

void Game::rememberInitialGrid() {
        initialGrid_ = grid_;
    }

void Game::reset() {
        grid_.clear();
        iteration_ = 0;
        stable_ = false;
    }

void Game::clear() {
        grid_.clear();
        iteration_ = 0;
        stable_ = false;
    }

void Game::toggleCell(std::size_t r,
                    std::size_t c) {

        grid_.at(r, c).toggle();
        stable_ = false;
    }

void Game::toggleObstacle(std::size_t r,
                        std::size_t c) {

        Cell& cell = grid_.at(r, c);

        cell.setObstacle(!cell.obstacle());

        stable_ = false;
    }

// Motif preprogramme : Glider

    void Game::placeGlider(std::size_t r,
                     std::size_t c) {

        const int pattern[3][3] = {
            {0, 1, 0},
            {0, 0, 1},
            {1, 1, 1}
        };

        for (std::size_t i = 0; i < 3; i++) {
            for (std::size_t j = 0; j < 3; j++) {

                if (r + i < grid_.rows() &&
                    c + j < grid_.cols()) {

                    if (pattern[i][j] == 1)
                        grid_.at(r + i, c + j)
                             .setAlive(true);
                }
            }
        }

        stable_ = false;
    }
