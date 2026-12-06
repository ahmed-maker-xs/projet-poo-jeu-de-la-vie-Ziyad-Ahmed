#include "CellPalette.hpp"
#include "ButtonLayout.hpp"
#include "StatusText.hpp"
#include "FontLoader.hpp"
#include "../service/VictoryChecker.hpp"
#include "SFMLView.hpp"

SFMLView::SFMLView(Grid grid, int iterations, bool t): game(std::move(grid), iterations, t), toroidal(t) {}

void SFMLView::draw(const Grid& grid) {
    sf::RectangleShape shape(sf::Vector2f(pitch-1.f,pitch-1.f));
    for (std::size_t r=0; r<grid.rows(); ++r) {
        for (std::size_t c=0; c<grid.cols(); ++c) {
            const Cell& cell=grid.at(r,c);
            shape.setPosition(gridX+static_cast<float>(c)*pitch,
                              gridY+static_cast<float>(r)*pitch);
            shape.setFillColor(CellPalette::color(cell));
            window.draw(shape);
        }
    }
}

void SFMLView::run() {
    if (game.getGrid().rows()!=gridHeight || game.getGrid().cols()!=gridWidth)
        throw std::runtime_error("GUI : grille attendue 15 lignes x 20 colonnes");
    window.create(sf::VideoMode(800,680),"Game of Life",sf::Style::Default);
    window.setFramerateLimit(60);
    sf::Font font;
    if (!FontLoader::load(font))
        throw std::runtime_error("Police introuvable");
    bool running=false;
    bool won=false;
    sf::Clock clock;
    const char* labels[]={"Play","Pause","Reset","Next","Random"};
    sf::FloatRect buttons[5];
    for(int i=0;i<5;++i) buttons[i]=ButtonLayout::at(i);
    const sf::FloatRect borderButton(560.f,10.f,220.f,32.f);
    while(window.isOpen()) {
        sf::Event event;
        while(window.pollEvent(event)) {
            if(event.type==sf::Event::Closed) { window.close(); break; }
            if(event.type==sf::Event::Resized && event.size.width && event.size.height) {
                sf::View view(sf::FloatRect(0.f,0.f,800.f,680.f));
                float ratio=(float(event.size.width)/event.size.height)/(800.f/680.f);
                if(ratio>1.f) view.setViewport(sf::FloatRect((1.f-1.f/ratio)/2.f,0.f,1.f/ratio,1.f));
                else view.setViewport(sf::FloatRect(0.f,(1.f-ratio)/2.f,1.f,ratio));
                window.setView(view);
            }
            if(event.type!=sf::Event::MouseButtonPressed) continue;
            sf::Vector2f pos=window.mapPixelToCoords(sf::Vector2i(event.mouseButton.x,event.mouseButton.y));
            if(event.mouseButton.button==sf::Mouse::Left) {
                if(borderButton.contains(pos.x,pos.y)) {
                    running=false; toroidal=!toroidal; game.setToroidal(toroidal); continue;
                }
                int clicked=-1;
                for(int i=0;i<5;++i) if(buttons[i].contains(pos.x,pos.y)) {clicked=i;break;}
                if(clicked>=0) {
                    switch(clicked) {
                        case 0: running=!game.isFinished(); clock.restart(); break;
                        case 1: running=false; break;
                        case 2: running=false; game.clear(); break;
                        case 3: running=false; game.step(); break;
                        case 4: running=false; game.clear(); initializeGrid(game.getGrid()); break;
                    }
                    continue;
                }
            }
            if(!running && pos.x>=gridX && pos.y>=gridY &&
               pos.x<gridX+gridWidth*pitch && pos.y<gridY+gridHeight*pitch) {
                auto c=static_cast<std::size_t>((pos.x-gridX)/pitch);
                auto r=static_cast<std::size_t>((pos.y-gridY)/pitch);
                if(event.mouseButton.button==sf::Mouse::Left) game.toggleCell(r,c);
                else if(event.mouseButton.button==sf::Mouse::Right) game.toggleObstacle(r,c);
            }
        }
        if(!window.isOpen()) break;
        if(running && clock.getElapsedTime().asMilliseconds()>=100) {
            game.step(); clock.restart(); if(game.isFinished()) running=false;
        }
        const bool nowWon = VictoryChecker::won(game.getGrid());
        if (nowWon && !won) std::cout << "Vous avez gagne" << std::endl;
        won = nowWon;
        window.clear(sf::Color(5,15,25));
        sf::Text title;
        title.setFont(font);
        title.setCharacterSize(20);
        title.setString(StatusText::format(game.getIteration(),running,game.isFinished()));
        title.setPosition(20.f,12.f); window.draw(title);
        draw(game.getGrid());
        auto drawButton=[&](const sf::FloatRect& rect,const std::string& label,bool active) {
            sf::RectangleShape shape;
            shape.setSize(sf::Vector2f(rect.width,rect.height));
            shape.setPosition(rect.left,rect.top);
            shape.setFillColor(active?sf::Color(0,140,80):sf::Color(45,65,85));
            window.draw(shape);
            sf::Text text;
            text.setFont(font);
            text.setString(label);
            text.setCharacterSize(18);
            text.setFillColor(sf::Color::White);
            const sf::FloatRect b=text.getLocalBounds();
            text.setPosition(rect.left+(rect.width-b.width)/2.f-b.left,
                             rect.top+(rect.height-b.height)/2.f-b.top);
            window.draw(text);
        };
        drawButton(borderButton,toroidal?"Bords : toriques":"Bords : fixes",false);
        for(int i=0;i<5;++i) drawButton(buttons[i],labels[i],(i==0&&running)||(i==1&&!running));
        window.display();
    }
}
