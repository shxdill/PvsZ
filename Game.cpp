#include "Game.hpp"

void Game::addSkinnyZombie()
{
    Skinny* newSkinny = new Skinny(100);
    allSkinnies.push_back(newSkinny);
}

void Game::makePeas(Vector2f startPosition)
{

    Pea* _pea = new Pea(startPosition);
    allPeas.push_back(_pea);
}

void Game::addPeaShooter()
{
    PeaShooter* _peaShooter = new PeaShooter({300.f , 100.f});
    allPeaShooters.push_back(_peaShooter);
}

bool Game::checkIntersection(Pea* _pea , Skinny* _skinny)
{
    if(_pea->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

void Game::handleIntersection()
{
    for(int i = 0 ; i < allPeas.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIntersection(allPeas[i] , allSkinnies[j]))
            {
                allPeas.erase(allPeas.begin() + i);
                allSkinnies.erase(allSkinnies.begin() + j);
            }
        }
    }
}

void Game::updateAndDraw(RenderWindow& window ,Time& elapsed)
{
    handleIntersection();
    if (elapsed.asMilliseconds() >= 5000 )
    {
        addSkinnyZombie();
        elapsed = movementClock.restart();
    }

    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        if(allPeaShooters[0]->shootingAllowed())
        {
            makePeas(allPeaShooters[0]->getPosition());
        }
    }

    for (auto z : allSkinnies)
    {
        z->updateAndDraw(window);
    }

    for(auto p : allPeas)
    {
        p->drawAndUpdatePea(window);
    }

    for(auto ps : allPeaShooters)
    {
        ps->drawPeaShooter(window);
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
    while(window.isOpen())
    {
        elapsed = movementClock.getElapsedTime();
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




