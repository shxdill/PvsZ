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

void Game::makeIces(Vector2f startPosition)
{

    Ice* _ice = new Ice(startPosition);
    allIces.push_back(_ice);
}

void Game::addPeaShooter(Vector2f spawnPosition)
{
    PeaShooter* _peaShooter = new PeaShooter(spawnPosition);
    allPeaShooters.push_back(_peaShooter);
}

void Game::addIceShooter(Vector2f spawnPosition)
{
    IceShooter* _iceShooter = new IceShooter(spawnPosition);
    allIceShooters.push_back(_iceShooter);
}

void Game::addWallnut(Vector2f spawnPosition)
{
    Wallnut* _wallnut = new Wallnut(spawnPosition);
    allWallnuts.push_back(_wallnut);
}

void Game::addSunFlower(Vector2f spawnPosition)
{
    SunFlower* _sunflower = new SunFlower(spawnPosition);
    allSunFlowers.push_back(_sunflower);
}

bool Game::checkIntersection(Pea* _pea , Skinny* _skinny)
{
    if(_pea->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkIceIntersection(Ice* _ice , Skinny* _skinny)
{
    if(_ice->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkPeaShooterAndSkinnyIntersection(PeaShooter* _peaShooter , Skinny* _skinny)
{
    if(_peaShooter->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkIceShooterAndSkinnyIntersection(IceShooter* _iceShooter , Skinny* _skinny)
{
    if(_iceShooter->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkWallnutAndSkinnyIntersection(Wallnut* _wallnut , Skinny* _skinny)
{
    if(_wallnut->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkSunFlowerAndSkinnyIntersection(SunFlower* _sunFlower , Skinny* _skinny)
{
    if(_sunFlower->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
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

void Game::handleIceIntersection()
{
    for(int i = 0 ; i < allIces.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIceIntersection(allIces[i] , allSkinnies[j]))
            {
                allIces.erase(allIces.begin() + i);
                allSkinnies.erase(allSkinnies.begin() + j);
            }
        }
    }
}

void Game::handlePeaShooterAndSkinnyIntersection()
{
    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkPeaShooterAndSkinnyIntersection(allPeaShooters[i] , allSkinnies[j]))
            {
                allPeaShooters.erase(allPeaShooters.begin() + i);
            }
        }
    }
}

void Game::handleIceShooterAndSkinnyIntersection()
{
    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIceShooterAndSkinnyIntersection(allIceShooters[i] , allSkinnies[j]))
            {
                allIceShooters.erase(allIceShooters.begin() + i);
            }
        }
    }
}

void Game::handleWallnutAndSkinnyIntersection()
{
    for(int i = 0 ; i < allWallnuts.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkWallnutAndSkinnyIntersection(allWallnuts[i] , allSkinnies[j]))
            {
                allWallnuts.erase(allWallnuts.begin() + i);
            }
        }
    }
}

void Game::handleSunFlowerAndSkinnyIntersection()
{
    for(int i = 0 ; i < allSunFlowers.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkSunFlowerAndSkinnyIntersection(allSunFlowers[i] , allSkinnies[j]))
            {
                allSunFlowers.erase(allSunFlowers.begin() + i);
            }
        }
    }
}

void Game::updateAndDraw(RenderWindow& window ,Time& elapsed)
{
    handleIntersection();
    handleIceIntersection();
    handlePeaShooterAndSkinnyIntersection();
    handleIceShooterAndSkinnyIntersection();
    handleWallnutAndSkinnyIntersection();
    handleSunFlowerAndSkinnyIntersection();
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

    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        if(allIceShooters[i]->shootingAllowed())
        {
            makeIces(allIceShooters[i]->getPosition());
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

    for(auto i : allIces)
    {
        i->drawAndUpdateIce(window);
    }

    for(auto ps : allPeaShooters)
    {
        ps->drawPeaShooter(window);
    }

    for(auto is : allIceShooters)
    {
        is->drawIceShooter(window);
    }

    for(auto w : allWallnuts)
    {
        w->drawWallnut(window);
    }

    for(auto s : allSunFlowers)
    {
        s->drawSunFlower(window);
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
            if (isDragging)
            {
                _iconHandler->isNotDragging();
                isDragging = false;
                _iconHandler->resetTime();
                addPeaShooter(Vector2f(Mouse::getPosition(_window)));
            }
        }    
    }
}

void Game::handleIceDragAndDrop(RenderWindow& _window , IceHandler* _iceHandler)
{
    static bool isDragging = false;
    if (Mouse::isButtonPressed(Mouse::Left)) 
    {
        Vector2i mousePosition = Mouse::getPosition(_window);
        Vector2f worldPosition = _window.mapPixelToCoords(mousePosition);
        if (_iceHandler->getIcon().getGlobalBounds().contains(worldPosition) && _iceHandler->isSpawnAllowed()) 
        {
            if (!isDragging)
            {
                isDragging = true;
                _iceHandler->isDragging();
            }       
        }
    }

    else
    {
        if(!isInGameScreen(Vector2f(Mouse::getPosition(_window))))
        {
            _iceHandler->isNotDragging();
            isDragging = false;
        }
        else
        {
            if (isDragging)
            {
                _iceHandler->isNotDragging();
                isDragging = false;
                _iceHandler->resetTime();
                addIceShooter(Vector2f(Mouse::getPosition(_window)));
            }
        }    
    }
}

void Game::handleWallnutDragAndDrop(RenderWindow& _window , WallnutHandler* _wallnutHandler)
{
    static bool isDragging = false;
    if (Mouse::isButtonPressed(Mouse::Left)) 
    {
        Vector2i mousePosition = Mouse::getPosition(_window);
        Vector2f worldPosition = _window.mapPixelToCoords(mousePosition);
        if (_wallnutHandler->getIcon().getGlobalBounds().contains(worldPosition) && _wallnutHandler->isSpawnAllowed()) 
        {
            if (!isDragging)
            {
                isDragging = true;
                _wallnutHandler->isDragging();
            }       
        }
    }

    else
    {
        if(!isInGameScreen(Vector2f(Mouse::getPosition(_window))))
        {
            _wallnutHandler->isNotDragging();
            isDragging = false;
        }
        else
        {
            if (isDragging)
            {
                _wallnutHandler->isNotDragging();
                isDragging = false;
                _wallnutHandler->resetTime();
                addWallnut(Vector2f(Mouse::getPosition(_window)));
            }
        }    
    }
}

void Game::handleSunFlowerDragAndDrop(RenderWindow& _window , SunFlowerHandler* _sunFlowerHandler)
{
    static bool isDragging = false;
    if (Mouse::isButtonPressed(Mouse::Left)) 
    {
        Vector2i mousePosition = Mouse::getPosition(_window);
        Vector2f worldPosition = _window.mapPixelToCoords(mousePosition);
        if (_sunFlowerHandler->getIcon().getGlobalBounds().contains(worldPosition) && _sunFlowerHandler->isSpawnAllowed()) 
        {
            if (!isDragging)
            {
                isDragging = true;
                _sunFlowerHandler->isDragging();
            }       
        }
    }

    else
    {
        if(!isInGameScreen(Vector2f(Mouse::getPosition(_window))))
        {
            _sunFlowerHandler->isNotDragging();
            isDragging = false;
        }
        else
        {
            if (isDragging)
            {
                _sunFlowerHandler->isNotDragging();
                isDragging = false;
                _sunFlowerHandler->resetTime();
                addSunFlower(Vector2f(Mouse::getPosition(_window)));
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

void Game::handleIceCancelDrag(IceHandler* _iceHandler)
{
    if (Mouse::isButtonPressed(Mouse::Right)) 
    {
        _iceHandler->isNotDragging();
    }
}

void Game::handleWallnutCancelDrag(WallnutHandler* _wallnutHandler)
{
    if (Mouse::isButtonPressed(Mouse::Right)) 
    {
        _wallnutHandler->isNotDragging();
    }
}

void Game::handleSunFlowerCancelDrag(SunFlowerHandler* _sunFlowerHandler)
{
    if (Mouse::isButtonPressed(Mouse::Right)) 
    {
        _sunFlowerHandler->isNotDragging();
    }
}

bool Game::isLose()
{
    for(int i = 0 ; allSkinnies.size() ; i++)
    {
        if(allSkinnies[i]->getPosition().x <= 100)
        {
            return true;
        }
    }
    return false;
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
    IceHandler* iceHandler = new IceHandler;
    WallnutHandler* wallnutHandler = new WallnutHandler;
    SunFlowerHandler* sunFlowerHandler = new SunFlowerHandler;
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
        handleIceDragAndDrop(window , iceHandler);
        handleWallnutDragAndDrop(window , wallnutHandler);
        handleSunFlowerDragAndDrop(window , sunFlowerHandler);

        handleCancelDrag(iconHandler);
        handleIceCancelDrag(iceHandler);
        handleWallnutCancelDrag(wallnutHandler);
        handleSunFlowerCancelDrag(sunFlowerHandler);

        window.clear();
        window.draw(backGroundImage);

        iconHandler->drawIcon(window);
        iceHandler->drawIcon(window);
        wallnutHandler->drawIcon(window);
        sunFlowerHandler->drawIcon(window);

        iconHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
        iceHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
        wallnutHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
        sunFlowerHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);

        updateAndDraw(window , elapsed);
        window.display();  

    }
}




