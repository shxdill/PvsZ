#include "Game.hpp"

void Game::showBackGround()
{
    RenderWindow window(VideoMode(800 , 800) , GAME_TITLE);
    Texture backgroundTexture;
    backgroundTexture.loadFromFile("background.jpg");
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