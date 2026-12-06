Architecture : interface -> service -> composant.
main.cpp : point d entree ; tests/ : tests unitaires.
Compilation Windows PowerShell (SFML 2.6.2 et MinGW compatibles) :
g++ -std=c++17 main.cpp -I C:/SFML-2.6.2/include -L C:/SFML-2.6.2/lib -lsfml-graphics -lsfml-window -lsfml-system -o JeuDeVie.exe
$env:PATH = "C:\SFML-2.6.2\bin;C:\msys64\ucrt64\bin;" + $env:PATH
.\JeuDeVie.exe
Tests sans SFML : g++ -std=c++17 -DLIFE_CORE_TEST main.cpp -o tests_core
