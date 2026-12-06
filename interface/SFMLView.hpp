#pragma once
#include "../service/Services.hpp"
#include <iostream>
#include <SFML/Graphics.hpp>
#if SFML_VERSION_MAJOR != 2
#error Use SFML 2.6.2 with this program.
#endif
inline constexpr float zoom = 3.5f;
inline constexpr float pitch = cellSize * zoom;
inline constexpr float gridX = 50.f, gridY = 65.f;
class SFMLView {
    Game game;
    bool toroidal;
    sf::RenderWindow window;
public:
    SFMLView(Grid grid, int iterations, bool t);
    void draw(const Grid& grid);
void run();

};
