#include "Game.hpp"

void Game::update(RenderWindow& window)
{
    window.clear();
    window.draw(backGroundImage);
    window.display();

}


void Game::run()
{
    RenderWindow window(VideoMode(LENGTH,WIDTH) , GAME_TITLE);
    Texture backGroundTexure;
    backGroundTexure.loadFromFile(BACKGROUND_PATH);
    Sprite tempBackGroundImage(backGroundTexure);
    backGroundImage = tempBackGroundImage;
    while (window.isOpen())
    {
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }
    Game::update(window);
    }
}    



