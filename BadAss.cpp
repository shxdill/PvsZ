#include "BadAss.hpp"

int BadAss::randomNumGenerator(int minValue , int maxValue)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(minValue, maxValue);
    return dist(gen);
}

void BadAss::updateCurrentSprite(Time _elapsed)
{
    currentSprite = (currentSprite + 1) % animationTextures.size();
}

BadAss::BadAss(float _speed , float _hp , float _hitRate)
{   
    vector<Texture> textures(NUM_OF_BADASS_TEXTURES);
    for ( int i = 0 ; i < textures.size() ; i++)
    {
        if (!textures[i].loadFromFile(BADASS_FRAMES_PATH + std::to_string(i+1) + BADASS_SUFFIX))
        {
            std::cout << BADASS_UNABLE_TO_OPEN_FILE_ERR;
        }
    }

    for(int i = 0 ; i < textures.size() ; i++)
    {
        textures[i].setRepeated(true);
    }


    
    animationTextures = textures;

    speed = _speed;
    hp = _hp;
    hitRate = _hitRate;
    position.x = BADASS_STARTING_LENGTH;
    int randomNum = randomNumGenerator(BADASS_RANDOM_NUM_BEGIN , BADASS_RANDOM_NUM_END);
    position.y = BADASS_CENTER_OF_SQUARE + (BADASS_TOP_OF_SQUARE * randomNum);
}

void BadAss::resetFreeze()
{
    freeze = freezeClock.restart();
}

void BadAss::zombieFreezeStatus()
{
    freeze = freezeClock.getElapsedTime();
    if(freezeTime >= freeze.asMilliseconds())
    {
        isFreeze = true;
    }
    else
    {
        isFreeze = false;
    }
}

void BadAss::incFreezeTime()
{
    freezeTime += BADASS_FREEZING_TIME_INCREASING_AMOUNT;
}

float BadAss::moveZombie()
{
    Time elapsed = movementClock.restart();
    float moveSpeed;
    zombieFreezeStatus();
    if(!isFreeze)
    {
        moveSpeed = speed;
    }
    else if(isFreeze)
    {
        moveSpeed = speed / 2;
    }
    float deltaX = moveSpeed * elapsed.asSeconds();
    if (engaged) return 0;
    return deltaX;
} 

void BadAss::updateAndDraw(RenderWindow& _window )
{   
    Time _elapsed = animationClock.getElapsedTime();
    if(elapsed.asMilliseconds() >= BADASS_ANIMATION_FRAME_RATE)
    {
        animationClock.restart();
        updateCurrentSprite(elapsed);
    } 
    position.x -= moveZombie();
    Sprite _BadAssSprite (animationTextures[currentSprite]);
    _BadAssSprite.setScale(BADASS_SIZE);
    _BadAssSprite.setOrigin(_BadAssSprite.getLocalBounds().width / 2, _BadAssSprite.getLocalBounds().height / 2);
    _BadAssSprite.setPosition(position);
    __BadAssSprite = _BadAssSprite;
    _window.draw(_BadAssSprite);
}

void BadAss::decHp(float hpCost)
{
    hp -= hpCost;
}

bool BadAss::isDead()
{
    return hp <= 0;
}

void BadAss::makeZombieEngaged()
{
    engaged = true;
}

void BadAss::makeZombieUnEngaged()
{
    engaged = false;
}

bool BadAss::isAttackAllowed()
{
    hitRateCoolDown = hitRateCoolDownClock.getElapsedTime();
    if(hitRateCoolDown.asMilliseconds() >= hitRate)
    {
        hitRateCoolDownClock.restart();
        return true;
    }
    return false;
}
