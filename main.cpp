#include "interface/Interface.hpp"
#include "tests/Tests.hpp"
#ifdef LIFE_CORE_TEST
int main() { return runTests()?0:1; }
#else
int main(int argc,char** argv) {
    try {
        if(argc>1 && std::string(argv[1])=="--test") return runTests()?0:1;
        int iterations=argc>3?std::stoi(argv[3]):10000;
        bool toroidal=argc>4 && std::string(argv[4])=="torus";
        if(argc>4 && !toroidal && std::string(argv[4])!="fixed") throw std::invalid_argument("Bordure invalide");
        if(argc>2 && std::string(argv[2])=="console") ConsoleView(argv[1],iterations,toroidal).run();
        else if(argc<=2 || std::string(argv[2])=="gui") {
            Grid grid=argc>1?FileIO::load(argv[1]):Grid();
            SFMLView(std::move(grid),iterations,toroidal).run();
        } else throw std::invalid_argument("Mode : gui ou console");
        return 0;
    } catch(const std::exception& e) { std::cerr<<e.what()<<'\n'; return 1; }
}
#endif
