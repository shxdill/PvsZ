#include "Game.hpp"

Game::Game() : window(VideoMode(LENGTH,WIDTH) , GAME_TITLE)
{
    window.setFramerateLimit(FPS);
    Texture backgroundTexture;
    backgroundTexture.loadFromFile(BACKGROUND_PATH);
    Sprite backgroundImage(backgroundTexture);
    while (window.isOpen()) 
    {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }
        window.clear();
        window.draw(backgroundImage);
        window.display();
    }
}

void Game::drawBackGround()
{
    double x = getHp();
}

void Game::update()
{

}





