#pragma once
#include "../composant/Composants.hpp"
#include <utility>
class Game {
private:
    Grid grid_;
    Grid initialGrid_;

    std::unique_ptr<Rule> rule_;
    std::unique_ptr<BoundaryPolicy> boundary_;

    int iteration_ = 0;
    int maxIterations_;

    bool stable_ = false;

public:
    Game(Grid grid,
         int maxIterations = 10000,
         bool toroidal = false);

    bool step();

    bool isFinished() const;

    Grid& getGrid();

    const Grid& getGrid() const;

    int getIteration() const;

    void setToroidal(bool enabled);

    void notifyEdit();

    void rememberInitialGrid();

    void reset();

    void clear();

    void toggleCell(std::size_t r,
                    std::size_t c);

    void toggleObstacle(std::size_t r,
                        std::size_t c);

    // Motif preprogramme : Glider

    void placeGlider(std::size_t r,
                     std::size_t c);
};
