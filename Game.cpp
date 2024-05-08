#include "Game.hpp"
class Skinny;
class BadAss;
void Game::addSkinnyZombie()
{
    Skinny newSkinny(100);
    allSkinnies.push_back(newSkinny);
}
// void Game::addBadAssZombie()
// {
//     BadAss newBadAss(40);
//     allBadAss.push_back(newBadAss);
// }
void Game::updateAndDraw(RenderWindow& window ,Time& elapsed)
{
    if (elapsed.asMilliseconds() >= 5000 )
    {
        addSkinnyZombie();
        elapsed = movmentClock.restart();
    }
    for (auto z : allSkinnies)
    {
        z.updateAndDraw(window);
    }
}


void Game::run()
{
    Time elapsed;
    RenderWindow window(VideoMode(LENGTH,WIDTH) , GAME_TITLE);
    window.setFramerateLimit(60);
    Texture backGroundTexure;
    backGroundTexure.loadFromFile(BACKGROUND_PATH);
    Sprite tempBackGroundImage(backGroundTexure);
    backGroundImage = tempBackGroundImage;
    while (window.isOpen())
    {   
        elapsed = movmentClock.getElapsedTime();
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
        }
        window.clear();
        window.draw(backGroundImage);
        updateAndDraw(window , elapsed);
        window.display();
    }
}




