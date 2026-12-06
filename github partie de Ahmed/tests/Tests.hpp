#include "../service/ChallengeBuilder.hpp"
#pragma once
#include "../service/Services.hpp"
#include <iostream>
#include <algorithm>
// ==========================================
// 17. TESTS UNITAIRES
// ==========================================

inline bool testGrid(
    const Grid& initial,
    const Grid& expected,
    int iterations,
    bool toroidal = false
) {

    if (iterations < 0)
        return false;

    Game game(
        initial,
        std::max(1, iterations),
        toroidal
    );

    for (int i = 0; i < iterations; i++) {

        if (game.isFinished())
            break;

        game.step();
    }

    const Grid& result = game.getGrid();

    if (result.rows() != expected.rows() ||
        result.cols() != expected.cols())
        return false;

    for (std::size_t r = 0; r < result.rows(); r++) {
        for (std::size_t c = 0; c < result.cols(); c++) {

            if (result.at(r, c).alive() !=
                expected.at(r, c).alive())

                return false;
        }
    }

    return true;
}

inline bool runTests() {

    int passed = 0;
    int total = 0;

    auto check = [&](bool result,
                     const std::string& name) {

        total++;

        if (result) {
            passed++;
            std::cout << "[OK] ";
        }
        else {
            std::cout << "[ECHEC] ";
        }

        std::cout << name << "\n";
    };

    // Test 1 : Oscillateur horizontal.

    Grid initial(5, 5);

    initial.at(2, 1).setAlive(true);
    initial.at(2, 2).setAlive(true);
    initial.at(2, 3).setAlive(true);

    Grid expected(5, 5);

    expected.at(1, 2).setAlive(true);
    expected.at(2, 2).setAlive(true);
    expected.at(3, 2).setAlive(true);

    check(
        testGrid(initial, expected, 1),
        "Oscillateur apres une generation"
    );

    // Test 2 : Retour a l'etat initial.

    check(
        testGrid(initial, initial, 2),
        "Oscillateur apres deux generations"
    );

    // Test 3 : Structure stable.

    Grid block(5, 5);

    block.at(1, 1).setAlive(true);
    block.at(1, 2).setAlive(true);
    block.at(2, 1).setAlive(true);
    block.at(2, 2).setAlive(true);

    check(
        testGrid(block, block, 10),
        "Bloc stable"
    );

    // Test 4 : Cellule obstacle.

    Grid obstacle(5, 5);

    obstacle.at(2, 2).setAlive(true);
    obstacle.at(2, 2).setObstacle(true);

    check(
        testGrid(obstacle, obstacle, 5),
        "Obstacle immuable non vivant"
    );

    // Test 5 : Grille torique.

    Grid torus(5, 5);

    torus.at(0, 4).setAlive(true);
    torus.at(0, 0).setAlive(true);
    torus.at(0, 1).setAlive(true);

    Grid torusExpected(5, 5);

    torusExpected.at(4, 0).setAlive(true);
    torusExpected.at(0, 0).setAlive(true);
    torusExpected.at(1, 0).setAlive(true);

    check(
        testGrid(torus, torusExpected, 1, true),
        "Voisinage torique"
    );

    Grid challenge = ChallengeBuilder::build();
    check(challenge.countAlive()==140 && testGrid(challenge,challenge,1), "Defi 140 cellules stables");

    std::cout
        << "\nTests reussis : "
        << passed << "/" << total << "\n";

    return passed == total;
}
