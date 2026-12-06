cmake_minimum_required(VERSION 3.16)
project(JeuDeVie LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
option(LIFE_CORE_TEST "Tests sans SFML" OFF)
add_executable(JeuDeVie main.cpp
  composant/AliveState.cpp
  composant/Birth.cpp
  composant/BlinkerPattern.cpp
  composant/BlockPattern.cpp
  composant/BoundaryPolicy.cpp
  composant/Cell.cpp
  composant/CellState.cpp
  composant/ConwayRule.cpp
  composant/DeadState.cpp
  composant/FixedBoundary.cpp
  composant/GliderPattern.cpp
  composant/Grid.cpp
  composant/Overpopulation.cpp
  composant/Rule.cpp
  composant/Survival.cpp
  composant/ToroidalBoundary.cpp
  composant/Underpopulation.cpp
  service/ChallengeBuilder.cpp
  service/FileIO.cpp
  service/Game.cpp
  service/GenerationBuffer.cpp
  service/GenerationExporter.cpp
  service/Randomizer.cpp
  service/VictoryChecker.cpp
  interface/ConsoleView.cpp
  interface/StatusText.cpp
)
if(LIFE_CORE_TEST)
  target_compile_definitions(JeuDeVie PRIVATE LIFE_CORE_TEST)
else()
  target_sources(JeuDeVie PRIVATE interface/SFMLView.cpp interface/CellPalette.cpp interface/ButtonLayout.cpp interface/FontLoader.cpp)
  find_package(SFML 2.6 COMPONENTS graphics window system REQUIRED)
  target_link_libraries(JeuDeVie PRIVATE sfml-graphics sfml-window sfml-system)
endif()
