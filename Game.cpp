#include "Game.hpp"

void Game::drawScore(RenderWindow& window)
{
    scoreText.setString(to_string(score));
    window.draw(scoreText);
}

void Game::addSkinnyZombie(ObjectInfo _objectInfo)
{
    Skinny* newSkinny = new Skinny(_objectInfo.getSkinnySpeed() , _objectInfo.getSkinnyHp() , _objectInfo.getSkinnyHitRate());
    newSkinny->setElapsed(newSkinny->getClock().getElapsedTime());
    allSkinnies.push_back(newSkinny);
}

void Game::addBadAssZombie(ObjectInfo _objectInfo)
{
    BadAss* newBadAss = new BadAss(_objectInfo.getBadAssSpeed() , _objectInfo.getBadAssHp() , _objectInfo.getBadAssHitRate());
    newBadAss->setElapsed(newBadAss->getClock().getElapsedTime());
    allBadAss.push_back(newBadAss);
}

void Game::addSun(ObjectInfo _objectInfo)
{
    Sun* newSun = new Sun(_objectInfo.getSunDroppingSpeed());
    allSuns.push_back(newSun);
}

void Game::makePeas(Vector2f startPosition , ObjectInfo _objectInfo)
{
    Pea* _pea = new Pea(startPosition , _objectInfo.getPeaSpeed());
    allPeas.push_back(_pea);
}

void Game::makeIces(Vector2f startPosition , ObjectInfo _objectInfo)
{

    Ice* _ice = new Ice(startPosition , _objectInfo.getIceSpeed());
    allIces.push_back(_ice);
}

void Game::makeSunFlowerSuns(Vector2f spawnPosition)
{
    Sun* _Sun = new Sun(spawnPosition);
    allFlowerSuns.push_back(_Sun);
}

bool Game::positionIsLineOne(Vector2f _position)
{
    return _position.y >= DEFENDER_LINE_ONE_MINIMUM_HEIGHT && _position.y <= DEFENDER_LINE_ONE_MAXIMUM_HEIGHT;
}

bool Game::positionIsLineTwo(Vector2f _position)
{
    return _position.y > DEFENDER_LINE_TWO_MINIMUM_HEIGHT && _position.y <= DEFENDER_LINE_TWO_MAXIMUM_HEIGHT;
}

bool Game::positionIsLineThree(Vector2f _position)
{
    return _position.y > DEFENDER_LINE_THREE_MINIMUM_HEIGHT && _position.y <= DEFENDER_LINE_THREE_MAXIMUM_HEIGHT;
}

bool Game::positionIsLineFour(Vector2f _position)
{
    return _position.y > DEFENDER_LINE_FOUR_MINIMUM_HEIGHT && _position.y <= DEFENDER_LINE_FOUR_MAXIMUM_HEIGHT;
}

bool Game::positionIsLineFive(Vector2f _position)
{
    return _position.y > DEFENDER_LINE_FIVE_MINIMUM_HEIGHT && _position.y <= DEFENDER_LINE_FIVE_MAXIMUM_HEIGHT;
}

bool Game::positionIsColOne(Vector2f _position)
{
    return _position.x >= DEFENDER_COL_ONE_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_ONE_MAXIMUM_HEGHT;
}

bool Game::positionIsColTwo(Vector2f _position)
{
    return _position.x > DEFENDER_COL_TWO_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_TWO_MAXIMUM_HEGHT;
}

bool Game::positionIsColThree(Vector2f _position)
{
    return _position.x > DEFENDER_COL_THREE_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_THREE_MAXIMUM_HEGHT;
}

bool Game::positionIsColFour(Vector2f _position)
{
    return _position.x > DEFENDER_COL_FOUR_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_FOUR_MAXIMUM_HEGHT;
}

bool Game::positionIsColFive(Vector2f _position)
{
    return _position.x > DEFENDER_COL_FIVE_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_FIVE_MAXIMUM_HEGHT;
}

bool Game::positionIsColSix(Vector2f _position)
{
    return _position.x > DEFENDER_COL_SIX_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_SIX_MAXIMUM_HEGHT;
}

bool Game::positionIsColSeven(Vector2f _position)
{
    return _position.x > DEFENDER_COL_SEVEN_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_SEVEN_MAXIMUM_HEGHT;
}

bool Game::positionIsColEight(Vector2f _position)
{
    return _position.x > DEFENDER_COL_EIGHT_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_EIGHT_MAXIMUM_HEGHT;
}

bool Game::positionIsColNine(Vector2f _position)
{
    return _position.x > DEFENDER_COL_NINE_MINIMUM_HEGHT && _position.x <= DEFENDER_COL_NINE_MAXIMUM_HEGHT;
}


void Game::fixDenfenderPosition(Vector2f& _position)
{
    if(positionIsLineOne(_position))
    {
        _position.y = DEFENDER_LINE_ONE_CENTER_HEIGHT;
    }
    if(positionIsLineTwo(_position))
    {
        _position.y = DEFENDER_LINE_TWO_CENTER_HEIGHT;
    }
    if(positionIsLineThree(_position))
    {
        _position.y = DEFENDER_LINE_THREE_CENTER_HEIGHT;
    }
    if(positionIsLineFour(_position))
    {
        _position.y = DEFENDER_LINE_FOUR_CENTER_HEIGHT;
    }
    if(positionIsLineFive(_position))
    {
        _position.y = DEFENDER_LINE_FIVE_CENTER_HEIGHT;
    }
    if(positionIsColOne(_position))
    {
        _position.x = DEFENDER_COL_ONE_CENTER_HEIGHT;
    }
    if(positionIsColTwo(_position))
    {
        _position.x = DEFENDER_COL_TWO_CENTER_HEIGHT;
    }
    if(positionIsColThree(_position))
    {
        _position.x = DEFENDER_COL_THREE_CENTER_HEIGHT;
    }
    if(positionIsColFour(_position))
    {
        _position.x = DEFENDER_COL_FOUR_CENTER_HEIGHT;
    }
    if(positionIsColFive(_position))
    {
        _position.x = DEFENDER_COL_FIVE_CENTER_HEIGHT;
    }
    if(positionIsColSix(_position))
    {
        _position.x = DEFENDER_COL_SIX_CENTER_HEIGHT;
    }
    if(positionIsColSeven(_position))
    {
        _position.x = DEFENDER_COL_SEVEN_CENTER_HEIGHT;
    }
    if(positionIsColEight(_position))
    {
        _position.x = DEFENDER_COL_EIGHT_CENTER_HEIGHT;
    }
    if(positionIsColNine(_position))
    {
        _position.x = DEFENDER_COL_NINE_CENTER_HEIGHT;
    }
}

bool Game::positionIsFull(Vector2f _position)
{   
    for(auto p : allPeaShooters)
    {
        if(_position == p->getPosition())
        {
            return true;
        }
    }
    for(auto is : allIceShooters)
    {
        if(_position == is->getPosition())
        {
            return true;
        }
    }
    for(auto w : allWallnuts)
    {
        if(_position == w->getPosition())
        {
            return true;
        }
    }
    for(auto s : allSunFlowers)
    {
        if(_position == s->getPosition())
        {
            return true;
        }
    }
    return false;
}

bool Game::addPeaShooter(Vector2f spawnPosition , ObjectInfo _objectInfo)
{
    fixDenfenderPosition(spawnPosition);
    if(positionIsFull(spawnPosition))
    {
        return false;
    }
    PeaShooter* _peaShooter = new PeaShooter(spawnPosition , _objectInfo.getPeaShooterHp() , _objectInfo.getPeaShooterHitRate() , _objectInfo.getPeaShooterPrice());
    score -= _peaShooter-> getCost();
    allPeaShooters.push_back(_peaShooter);
    return true;
}

bool Game::addIceShooter(Vector2f spawnPosition , ObjectInfo _objectInfo)
{
    fixDenfenderPosition(spawnPosition);
    if(positionIsFull(spawnPosition))
    {
        return false;
    }
    IceShooter* _iceShooter = new IceShooter(spawnPosition , _objectInfo.getIceShooterHp() , _objectInfo.getIceShooterHitRate() , _objectInfo.getIceShooterPrice());
    score -= _iceShooter-> getCost();
    allIceShooters.push_back(_iceShooter);
    return true;
}

bool Game::addWallnut(Vector2f spawnPosition , ObjectInfo _objectInfo)
{
    fixDenfenderPosition(spawnPosition);
    if(positionIsFull(spawnPosition))
    {
        return false;
    }
    Wallnut* _wallnut = new Wallnut(spawnPosition , _objectInfo.getWallnutHp() , _objectInfo.getWallnutPrice());
    score -= _wallnut-> getCost();
    allWallnuts.push_back(_wallnut);
    return true;
}

bool Game::addSunFlower(Vector2f spawnPosition , ObjectInfo _objectInfo)
{
    fixDenfenderPosition(spawnPosition);
    if(positionIsFull(spawnPosition))
    {
        return false;
    }
    SunFlower* _sunflower = new SunFlower(spawnPosition , _objectInfo.getSunFlowerHp() , _objectInfo.getSunFlowerPrice() , _objectInfo.getSunFlowerHitRate());
    score -= _sunflower-> getCost();
    allSunFlowers.push_back(_sunflower);
    return true;
}

bool Game::checkIntersection(Pea* _pea , Skinny* _skinny)
{
    if(_pea->getSprite().getGlobalBounds().intersects(_skinny->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

bool Game::checkPeaAndBadAssIntersection(Pea* _pea , BadAss* _badAss)
{
    if(_pea->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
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

bool Game::checkIceAndBadAssIntersection(Ice* _ice , BadAss* _badAss)
{
    if(_ice->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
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

bool Game::checkPeaShooterAndBadAssIntersection(PeaShooter* _peaShooter , BadAss* _badAss)
{
    if(_peaShooter->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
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

bool Game::checkIceShooterAndBadAssIntersection(IceShooter* _iceShooter , BadAss* _badAss)
{
    if(_iceShooter->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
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

bool Game::checkWallnutAndBadAssIntersection(Wallnut* _wallnut , BadAss* _badAss)
{
    if(_wallnut->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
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

bool Game::checkSunFlowerAndBadAssIntersection(SunFlower* _sunFlower , BadAss* _badAss)
{
    if(_sunFlower->getSprite().getGlobalBounds().intersects(_badAss->getSprite().getGlobalBounds()))
    {
        return true;
    }
    return false;
}

void Game::handleIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allPeas.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIntersection(allPeas[i] , allSkinnies[j]))
            {
                allPeas.erase(allPeas.begin() + i);
                allSkinnies[j]->decHp(_objectInfo.getPeaDamage());
                return;
            }
        }
    }
}

void Game::handlePeaAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allPeas.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkPeaAndBadAssIntersection(allPeas[i] , allBadAss[j]))
            {
                allPeas.erase(allPeas.begin() + i);
                allBadAss[j]->decHp(_objectInfo.getPeaDamage());
                return;
            }
        }
    }
}

void Game::handleIceIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allIces.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIceIntersection(allIces[i] , allSkinnies[j]))
            {
                allIces.erase(allIces.begin() + i);
                allSkinnies[j]->decHp(_objectInfo.getIceDamage());
                if(allSkinnies[j]->getFreezTime() <= 0)
                {
                    allSkinnies[j]->resetFreeze();
                }
                allSkinnies[j]->incFreezeTime();
                return;
            }
        }
    }
}

void Game::handleIceAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allIces.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkIceAndBadAssIntersection(allIces[i] , allBadAss[j]))
            {
                allIces.erase(allIces.begin() + i);
                allBadAss[j]->decHp(_objectInfo.getIceDamage());
                if(allBadAss[j]->getFreezTime() <= 0)
                {
                    allBadAss[j]->resetFreeze();
                }
                allBadAss[j]->incFreezeTime();
                return;
            }
        }
    }
}

void Game::handlePeaShooterAndSkinnyIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkPeaShooterAndSkinnyIntersection(allPeaShooters[i] , allSkinnies[j]))
            {
                allSkinnies[j]->makeZombieEngaged();
                if(allSkinnies[j]->isAttackAllowed())
                {
                    allPeaShooters[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allPeaShooters[i]->isDead())
                {
                    allSkinnies[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::handlePeaShooterAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkPeaShooterAndBadAssIntersection(allPeaShooters[i] , allBadAss[j]))
            {
                allBadAss[j]->makeZombieEngaged();
                if(allBadAss[j]->isAttackAllowed())
                {
                    allPeaShooters[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allPeaShooters[i]->isDead())
                {
                    allBadAss[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::handleIceShooterAndSkinnyIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkIceShooterAndSkinnyIntersection(allIceShooters[i] , allSkinnies[j]))
            {
                allSkinnies[j]->makeZombieEngaged();
                if(allSkinnies[j]->isAttackAllowed())
                {
                    allIceShooters[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allIceShooters[i]->isDead())
                {
                    allSkinnies[j]->makeZombieUnEngaged();
                }            
            }
        }
    }
}

void Game::handleIceShooterAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkIceShooterAndBadAssIntersection(allIceShooters[i] , allBadAss[j]))
            {
                allBadAss[j]->makeZombieEngaged();
                if(allBadAss[j]->isAttackAllowed())
                {
                    allIceShooters[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allIceShooters[i]->isDead())
                {
                    allBadAss[j]->makeZombieUnEngaged();
                }            
            }
        }
    }
}

void Game::handleWallnutAndSkinnyIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allWallnuts.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkWallnutAndSkinnyIntersection(allWallnuts[i] , allSkinnies[j]))
            {
                allSkinnies[j]->makeZombieEngaged();
                if(allSkinnies[j]->isAttackAllowed())
                {
                    allWallnuts[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allWallnuts[i]->isDead())
                {
                    allSkinnies[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::handleWallnutAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allWallnuts.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkWallnutAndBadAssIntersection(allWallnuts[i] , allBadAss[j]))
            {
                allBadAss[j]->makeZombieEngaged();
                if(allBadAss[j]->isAttackAllowed())
                {
                    allWallnuts[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allWallnuts[i]->isDead())
                {
                    allBadAss[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::handleSunFlowerAndSkinnyIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allSunFlowers.size() ; i++)
    {
        for(int j = 0 ; j < allSkinnies.size() ; j++)
        {
            if(checkSunFlowerAndSkinnyIntersection(allSunFlowers[i] , allSkinnies[j]))
            {
                allSkinnies[j]->makeZombieEngaged();
                if(allSkinnies[j]->isAttackAllowed())
                {
                    allSunFlowers[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allSunFlowers[i]->isDead())
                {
                    allSkinnies[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::handleSunFlowerAndBadAssIntersection(ObjectInfo _objectInfo)
{
    for(int i = 0 ; i < allSunFlowers.size() ; i++)
    {
        for(int j = 0 ; j < allBadAss.size() ; j++)
        {
            if(checkSunFlowerAndBadAssIntersection(allSunFlowers[i] , allBadAss[j]))
            {
                allBadAss[j]->makeZombieEngaged();
                if(allBadAss[j]->isAttackAllowed())
                {
                    allSunFlowers[i]->decHp(_objectInfo.getSkinnyDamage());
                }
                if(allSunFlowers[i]->isDead())
                {
                    allBadAss[j]->makeZombieUnEngaged();
                }
            }
        }
    }
}

void Game::eraseDeadPlants()
{
    for(int i = 0 ; i < allWallnuts.size() ; i++)
    {
        if(allWallnuts[i]->isDead())
        {
            allWallnuts.erase(allWallnuts.begin() + i);
        }
    }

    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        if(allPeaShooters[i]->isDead())
        {
            allPeaShooters.erase(allPeaShooters.begin() + i);
        }
    }

    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        if(allIceShooters[i]->isDead())
        {
            allIceShooters.erase(allIceShooters.begin() + i);
        }
    }

    for(int i = 0 ; i < allSunFlowers.size() ; i++)
    {
        if(allSunFlowers[i]->isDead())
        {
            allSunFlowers.erase(allSunFlowers.begin() + i);
        }
    }
}

void Game::eraseOutBoxPea()
{
    for(int i = 0 ; i < allPeas.size() ; i++)
    {
        if(allPeas[i]->isPeaOutSideOfBox())
        {
            allPeas.erase(allPeas.begin() + i);
        }
    }
    for(int i = 0 ; i < allIces.size() ; i++)
    {
        if(allIces[i]->isIceOutSideOfBox())
        {
            allIces.erase(allIces.begin() + i);
        } 
    }
}

void Game::updateAndDraw(RenderWindow& window ,Time& elapsed , Time& sunSpawnTime , Time& skinnyAnimationTime , Time& badAssAnimationTime , ObjectInfo& _objectInfo , int& skinnyCounter , Time& totalTime , int& zombieCounter , int& round)
{
    handleIntersection(_objectInfo);
    handleIceIntersection(_objectInfo);
    handlePeaShooterAndSkinnyIntersection(_objectInfo);
    handleIceShooterAndSkinnyIntersection(_objectInfo);
    handleWallnutAndSkinnyIntersection(_objectInfo);
    handleSunFlowerAndSkinnyIntersection(_objectInfo);

    handlePeaAndBadAssIntersection(_objectInfo);
    handleIceAndBadAssIntersection(_objectInfo);
    handlePeaShooterAndBadAssIntersection(_objectInfo);
    handleIceShooterAndBadAssIntersection(_objectInfo);
    handleWallnutAndBadAssIntersection(_objectInfo);
    handleSunFlowerAndBadAssIntersection(_objectInfo);

    eraseDeadPlants();
    eraseOutBoxPea();

    if (totalTime.asSeconds() < _objectInfo.getTotalTime())
    {
        if( (totalTime.asSeconds() >= BADASS_SPAWN_STARTING_TIME) && (skinnyCounter >= SKINNY_PER_BADASS) && (zombieCounter <= _objectInfo.getZombieInEachRound() ))
        {
            addBadAssZombie(_objectInfo);
            skinnyCounter = NO_SKINNY;
            zombieCounter +=1 ;
            elapsed = movementClock.restart();
        }
        else if ( (elapsed.asSeconds() >= (_objectInfo.getRoundTime() / _objectInfo.getZombieInEachRound())) && (zombieCounter <= _objectInfo.getZombieInEachRound()))
        {   
            addSkinnyZombie(_objectInfo);
            skinnyCounter += 1 ;
            zombieCounter += 1 ;
            elapsed = movementClock.restart() ;
        }
    }

    if (totalTime.asSeconds() > _objectInfo.getRoundTime() * round)
    {
        round += 1;
        _objectInfo.updateZombieInEachRound();
        zombieCounter = NO_ZOMBIES;
    }

    if (sunSpawnTime.asMilliseconds() >= _objectInfo.getSunSpawnCoolDown())
    {
        addSun(_objectInfo);
        sunSpawnTime = sunClock.restart();
    }

    for(int i = 0 ; i < allPeaShooters.size() ; i++)
    {
        if(allPeaShooters[i]->shootingAllowed())
        {
            makePeas(allPeaShooters[i]->getPosition() , _objectInfo);
        }
        allPeaShooters[i]->drawPeaShooter(window);
    }

    for(int i = 0 ; i < allIceShooters.size() ; i++)
    {
        if(allIceShooters[i]->shootingAllowed())
        {
            makeIces(allIceShooters[i]->getPosition() , _objectInfo);
        }
        allIceShooters[i]->drawIceShooter(window);
    }

    for(int i = 0 ; i < allSunFlowers.size() ; i++)
    {
        if (allSunFlowers[i] -> isSunSpawnAllowed())
        {
            makeSunFlowerSuns( allSunFlowers[i] -> getPosition());
        }
        allSunFlowers[i]->drawSunFlower(window);
    }

    for(auto w : allWallnuts)
    {
        w->drawWallnut(window);
    }

    for (int i = 0 ; i < allSkinnies.size() ; i++)
    {
        if(allSkinnies[i]->isDead()) allSkinnies.erase(allSkinnies.begin() + i);
        allSkinnies[i]->updateCurrentSprite(skinnyAnimationTime);
        allSkinnies[i]->updateAndDraw(window);
        if(allSkinnies[i]->getPosition().x <= 0) gameOver = true;
    }
    if(skinnyAnimationTime.asMilliseconds() >= SKINNY_ANIMATION_FRAME_RATE ) skinnyAnimationTime = skinnyAnimationClock.restart();

    for (int i = 0 ; i < allBadAss.size() ; i++)
    {
        if(allBadAss[i]->isDead()) allBadAss.erase(allBadAss.begin() + i);
        allBadAss[i]->updateAndDraw(window);
        if(allBadAss[i]->getPosition().x <= 0) gameOver = true;
    }
 

    for(auto p : allPeas)
    {
        p->drawAndUpdatePea(window);
    }

    for(auto i : allIces)
    {
        i->drawAndUpdateIce(window);
    }

    for(int i = 0; i < allSuns.size() ; i++)
    {
        if(!(allSuns[i]->passedGameField()))
            allSuns[i]->drawAndUpdateSun(window);
        else allSuns.erase(allSuns.begin() + i );
    }

    for (auto sun : allFlowerSuns)
    {
        sun -> drawFlowerSun(window);
    }
}

bool Game::isInGameScreen(Vector2f position)
{
    return (position.x >= PLANT_SPAWN_MINIMUM_LENGHT && position.x <= PLANT_SPAWN_MAXIMUM_LENGHT && position.y >= PLANT_SPAWN_MINIMUM_HEIGHT && position.y <= PLANT_SPAWN_MAXIMUM_HEIGHT);
}

void Game::handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler , ObjectInfo _objectInfo)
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
                if(addPeaShooter(Vector2f(Mouse::getPosition(_window)) , _objectInfo))
                {
                    _iconHandler->resetTime();
                }
            }
        }    
    }
}

void Game::handleIceDragAndDrop(RenderWindow& _window , IceHandler* _iceHandler , ObjectInfo _objectInfo)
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
                if(addIceShooter(Vector2f(Mouse::getPosition(_window)) , _objectInfo))
                    _iceHandler->resetTime();
            }
        }    
    }
}

void Game::handleWallnutDragAndDrop(RenderWindow& _window , WallnutHandler* _wallnutHandler , ObjectInfo _objectInfo)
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
                if(addWallnut(Vector2f(Mouse::getPosition(_window)) , _objectInfo))
                    _wallnutHandler->resetTime();
            }
        }    
    }
}

void Game::handleSunFlowerDragAndDrop(RenderWindow& _window , SunFlowerHandler* _sunFlowerHandler , ObjectInfo _objectInfo)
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
                if(addSunFlower(Vector2f(Mouse::getPosition(_window)) , _objectInfo))
                {
                    _sunFlowerHandler->resetTime();
                }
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

void Game::run()
{   
    int skinnyCounter = 0 , zombieCounter = 0  , round = 1;
    Font font;
    font.loadFromFile(FONT_PATH);
    Text _scoreText;
    _scoreText.setFont(font);
    _scoreText.setCharacterSize(SCORE_TEXT_SIZE);
    _scoreText.setFillColor(sf::Color::White);
    _scoreText.setPosition(SCORE_POSITION);
    _scoreText.setOrigin(_scoreText.getLocalBounds().width / 2, _scoreText.getLocalBounds().height / 2);
    _scoreText.setScale(SCORE_SIZE);
    scoreText = _scoreText;
    RenderWindow window(VideoMode(BACKGROUND_LENGTH,BACKGROUND_WIDTH) , GAME_TITLE);
    window.setFramerateLimit(FRAME_RATE_LIMIT);
    Time elapsed , sunSpawnTime , skinnyAnimationTime, badAssAnimationTime , totalTime;
    Texture backGroundTexure , backGroundSunTexture;
    backGroundTexure.loadFromFile(BACKGROUND_PATH);
    Sprite tempBackGroundImage(backGroundTexure);
    backGroundSunTexture.loadFromFile(BACKGROUND_SUN_PATH);
    Sprite tempBackGroundSunImage(backGroundSunTexture);
    tempBackGroundSunImage.setScale(BACKGROUND_SUN_IMAGE_SIZE);
    tempBackGroundSunImage.setPosition(BACKGROUND_SUN_POSITION);
    backGroundSunImage = tempBackGroundSunImage;
    backGroundImage = tempBackGroundImage;
    ObjectInfo objectInfo;
    IconHandler* iconHandler = new IconHandler(objectInfo.getPeaShooterCoolDown() , objectInfo.getPeaShooterPrice());
    IceHandler* iceHandler = new IceHandler(objectInfo.getIceShooterCoolDown() , objectInfo.getIceShooterPrice());
    WallnutHandler* wallnutHandler = new WallnutHandler(objectInfo.getWallnutCoolDown() , objectInfo.getWallnutPrice());
    SunFlowerHandler* sunFlowerHandler = new SunFlowerHandler(objectInfo.getSunFlowerCoolDown() , objectInfo.getSunFlowerPrice());
    Music music;
    music.openFromFile(MUSIC_PATH);
    music.setVolume(MUSIC_VOLUME);
    music.setLoop(true);
    music.play();
    while(window.isOpen())
    {
        totalTime = totalClock.getElapsedTime();
        elapsed = movementClock.getElapsedTime();
        sunSpawnTime = sunClock.getElapsedTime();
        skinnyAnimationTime = skinnyAnimationClock.getElapsedTime();
        badAssAnimationTime = badAssAnimationClock.getElapsedTime();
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
                    for (int i = 0 ; i < allSuns.size() ; i++)
                    {
                        if (allSuns[i]->getSunSprite().getGlobalBounds().contains(static_cast<float>(mousePosition.x), static_cast<float>(mousePosition.y)))
                        {
                            allSuns.erase(allSuns.begin() + i);
                            score += EACH_SUN_SCORE;
                        }
                    }
                    for (int i = 0 ; i < allFlowerSuns.size() ; i++)
                    {
                        if (allFlowerSuns[i]->getSunSprite().getGlobalBounds().contains(static_cast<float>(mousePosition.x), static_cast<float>(mousePosition.y)))
                        {
                            allFlowerSuns.erase(allFlowerSuns.begin() + i);
                            score += EACH_FLOWER_SUN_SCORE;
                        }
                    }
                }
            }
        }

        handleDragAndDrop(window , iconHandler , objectInfo);
        handleCancelDrag(iconHandler);

        handleIceDragAndDrop(window , iceHandler , objectInfo);
        handleIceCancelDrag(iceHandler);

        handleWallnutDragAndDrop(window , wallnutHandler , objectInfo);
        handleWallnutCancelDrag(wallnutHandler);

        handleSunFlowerDragAndDrop(window , sunFlowerHandler , objectInfo);
        handleSunFlowerCancelDrag(sunFlowerHandler);


        window.clear();
        window.draw(backGroundImage);
        
        if (!gameOver)
        {
            if (allSkinnies.size() == 0 && allBadAss.size() ==0 && totalTime.asSeconds() > objectInfo.getTotalTime())
            {
                sleep(sf::milliseconds(1000));
                window.clear();
                Texture VictoryTexture;
                VictoryTexture.loadFromFile(VICTORY_SCREEN_PATH);
                Sprite VictorySprite(VictoryTexture);
                VictorySprite.setPosition({ -30 , 0});
                VictorySprite.setScale({1.05 , 1.05});
                window.draw(VictorySprite);
            }
            else
            {
                window.draw(backGroundSunImage);
                drawScore(window);
        
                iconHandler->drawIcon(window , score);
                iceHandler->drawIcon(window , score );
                wallnutHandler->drawIcon(window , score);
                sunFlowerHandler->drawIcon(window , score);
        
                iconHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
                iceHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
                wallnutHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
                sunFlowerHandler->drawDraggingIcon(Vector2f(Mouse::getPosition(window)), window);
                updateAndDraw(window , elapsed , sunSpawnTime , skinnyAnimationTime , badAssAnimationTime, objectInfo , skinnyCounter , totalTime , zombieCounter , round);
            }    
        }
        else if (gameOver)
        {   
            sleep(sf::milliseconds(GAME_OVER_SLEEP_TIME));
            Texture gameOverTexture;
            gameOverTexture.loadFromFile(GAME_OVER_SCREEN_PATH);
            Sprite gameOverSprite(gameOverTexture);
            gameOverSprite.setPosition({backGroundImage.getPosition().x + PUTTING_GAME_OVER_SCREEN_ON_CENTER , backGroundImage.getPosition().y});
            gameOverSprite.setScale(GAME_OVER_SCREEN_SIZE);
            window.draw(gameOverSprite);
        }
        window.display();
        
    }
}
