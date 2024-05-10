#include "Game.hpp"

void Game::addSkinnyZombie()
{
    Skinny* newSkinny = new Skinny(50);
    allSkinnies.push_back(newSkinny);
}

void Game::makePeas(Vector2f startPosition)
{

    Pea* _pea = new Pea(startPosition);
    allPeas.push_back(_pea);
}

void Game::addPeaShooter(Vector2f spawnPosition)
{
    PeaShooter* _peaShooter = new PeaShooter(spawnPosition);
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
        if(allPeaShooters[i]->shootingAllowed())
        {
            makePeas(allPeaShooters[i]->getPosition());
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

bool Game::isInGameScreen(Vector2f position)
{
    return (position.x >= PLANT_SPAWN_MINIMUM_LENGHT && position.x <= PLANT_SPAWN_MAXIMUM_LENGHT && position.y >= PLANT_SPAWN_MINIMUM_HEIGHT && position.y <= PLANT_SPAWN_MAXIMUM_HEIGHT);
}

void Game::handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler)
{
    static bool isDragging = false;
    if (Mouse::isButtonPressed(Mouse::Left)) 
    {
        Vector2i mousePosition = Mouse::getPosition(_window);
        Vector2f worldPosition = _window.mapPixelToCoords(mousePosition);
        if (_iconHandler->getIcon().getGlobalBounds().contains(worldPosition) && _iconHandler->isSpawnAllowed()) 
        {
            if (!isDragging)
            {
                isDragging = true;
                _iconHandler->isDragging();
            }       
        }
    }

    else
    {
        if(!isInGameScreen(Vector2f(Mouse::getPosition(_window))))
        {
            _iconHandler->isNotDragging();
            isDragging = false;
        }
        else
        {
            if (isDragging)      //if (isDragging && isInGameScreen(Vector2f(Mouse::getPosition(_window))))
            {
                _iconHandler->isNotDragging();
                isDragging = false;
                _iconHandler->resetTime();
                addPeaShooter(Vector2f(Mouse::getPosition(_window)));
            }
        }    
    }
}


void Game::handleCancelDrag(IconHandler* _iconHandler)
{
    if (Mouse::isButtonPressed(Mouse::Right)) 
    {
        _iconHandler->isNotDragging();

    }
}


void Game::run()
{
    Time elapsed;
    RenderWindow window(VideoMode(BACKGROUND_LENGTH,BACKGROUND_WIDTH) , GAME_TITLE);
    window.setFramerateLimit(60);
    Texture backGroundTexure;
    backGroundTexure.loadFromFile(BACKGROUND_PATH);
    Sprite tempBackGroundImage(backGroundTexure);
    backGroundImage = tempBackGroundImage;
    IconHandler* iconHandler = new IconHandler;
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

        handleDragAndDrop(window , iconHandler);
        handleCancelDrag(iconHandler);
        window.clear();
        window.draw(backGroundImage);
        iconHandler->drawIcon(window);
        iconHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
        updateAndDraw(window , elapsed);
        window.display();  
    }
}




