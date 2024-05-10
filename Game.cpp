#include "Game.hpp"

void Game::drawScore(RenderWindow& window)
{
    scoreText.setString(to_string(score));
    window.draw(scoreText);
}

void Game::addSkinnyZombie()
{
    Skinny* newSkinny = new Skinny(50);
    allSkinnies.push_back(newSkinny);
}

void Game::addSun()
{
    Sun* newSun = new Sun();
    allSuns.push_back(newSun);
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



void Game::updateAndDraw(RenderWindow& window ,Time& elapsed , Time& sunSpawnTime)
{
    handleIntersection();
    if (elapsed.asMilliseconds() >= SKINNY_SPAWN_COOLDOWN_IN_MILISECODNS)
    {
        addSkinnyZombie();
        elapsed = movementClock.restart();
    }

    if (sunSpawnTime.asMilliseconds() >= SUN_SPAWN_COOLDOWN_IN_MILISECODNS)
    {
        addSun();
        sunSpawnTime = sunClock.restart();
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
    for(int i = 0; i < allSuns.size() ; i++)
    {
        if(!(allSuns[i]->passedGameField()))
            allSuns[i]->drawAndUpdateSun(window);
        else allSuns.erase(allSuns.begin() + i );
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
    cout << 1 << endl;
    Font font;
    font.loadFromFile(FONT_PATH);
    Text _scoreText;
    _scoreText.setFont(font);
    _scoreText.setCharacterSize(24);
    _scoreText.setFillColor(sf::Color::White);
    _scoreText.setPosition(SCORE_POSITION);
    _scoreText.setOrigin(_scoreText.getLocalBounds().width / 2, _scoreText.getLocalBounds().height / 2);
    _scoreText.setScale(SCORE_SIZE);
    scoreText = _scoreText;
    RenderWindow window(VideoMode(BACKGROUND_LENGTH,BACKGROUND_WIDTH) , GAME_TITLE);
    window.setFramerateLimit(60);
    Time elapsed , sunSpawnTime;
    Texture backGroundTexure , backGroundSunTexture;
    backGroundTexure.loadFromFile(BACKGROUND_PATH);
    Sprite tempBackGroundImage(backGroundTexure);
    backGroundSunTexture.loadFromFile(BACKGROUND_SUN_PATH);
    Sprite tempBackGroundSunImage(backGroundSunTexture);
    tempBackGroundSunImage.setScale(BACKGROUND_SUN_IMAGE_SIZE);
    tempBackGroundSunImage.setPosition(BACKGROUND_SUN_POSITION);
    backGroundSunImage = tempBackGroundSunImage;
    backGroundImage = tempBackGroundImage;
    IconHandler* iconHandler = new IconHandler;
    while(window.isOpen())
    {
        elapsed = movementClock.getElapsedTime();
        sunSpawnTime = sunClock.getElapsedTime();
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) {
                window.close();
            }
            else if (Event::MouseButtonReleased)
            {
                if (event.mouseButton.button == sf::Mouse::Left && allSuns.size() != 0)
                {
                    Vector2i mousePosition = Mouse::getPosition(window);
                    if (allSuns[0]->getSunSprite().getGlobalBounds().contains(static_cast<float>(mousePosition.x), static_cast<float>(mousePosition.y)))
                    {
                        allSuns.pop_back();
                        score += EACH_SUN_SCORE;
                    }
                }
            }
        }

        handleDragAndDrop(window , iconHandler);
        handleCancelDrag(iconHandler);
        window.clear();
        window.draw(backGroundImage);
        window.draw(backGroundSunImage);
        drawScore(window);
        iconHandler->drawIcon(window);
        iconHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
        updateAndDraw(window , elapsed , sunSpawnTime);
        window.display();  
    }
}




