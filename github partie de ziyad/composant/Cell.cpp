#include "Cell.hpp"

Cell::Cell(bool alive,
         bool obstacle)
        : obstacle_(obstacle) {

        if (alive && !obstacle_)
            state_ = std::make_unique<AliveState>();
        else
            state_ = std::make_unique<DeadState>();
    }

Cell::Cell(const Cell& other)
        : state_(other.state_->clone()),
          obstacle_(other.obstacle_) {}

Cell& Cell::operator=(const Cell& other) {
        if (this != &other) {
            state_ = other.state_->clone();
            obstacle_ = other.obstacle_;
        }
        return *this;
    }

bool Cell::alive() const {
        return !obstacle_ && state_->alive();
    }

bool Cell::isObstacle() const { return obstacle(); }

bool Cell::obstacle() const {
        return obstacle_;
    }

void Cell::setObstacle(bool value) {
        if (value) state_ = std::make_unique<DeadState>();
        obstacle_ = value;
    }

void Cell::setAlive(bool value) {
        if (obstacle_ || value == alive())
            return;

        if (value)
            state_ = std::make_unique<AliveState>();
        else
            state_ = std::make_unique<DeadState>();
    }

void Cell::toggle() {
        setAlive(!alive());
    }
