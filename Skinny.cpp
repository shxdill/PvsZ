#include "Skinny.hpp"

int Skinny::randomNumGenerator(int minValue , int maxValue)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(minValue, maxValue);
    return dist(gen);
}

void Skinny::updateCurrentSprite(Time _elapsed)
{
    if (_elapsed.asMilliseconds() >= SKINNY_ANIMATION_FRAME_RATE)
    {
        currentSprite = (currentSprite + 1) % animationTextures.size();
    }
}

Skinny::Skinny(float _speed , float _hp , float _hitRate)
{   
    vector<Texture> textures(NUM_OF_SKINNY_TEXTURES);
    for( int i = 0 ; i < textures.size(); i++)
    {
        textures[i].loadFromFile( SKINNY_PATH + std::to_string(i + 1) + SKINNY_SUFFIX);
    }
    animationTextures = textures;
    speed = _speed;
    hp = _hp;
    hitRate = _hitRate;
    position.x = SKINNY_STARTING_LENGTH;
    int randomNum = randomNumGenerator(RANDOM_NUM_BEGIN , RANDOM_NUM_END);
    position.y = CENTER_OF_SQUARE + (TOP_OF_SQUARE * randomNum);
}

void Skinny::resetFreeze()
{
    freeze = freezeClock.restart();
}

void Skinny::zombieFreezeStatus()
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

void Skinny::incFreezeTime()
{
    freezeTime += FREEZING_TIME_INCREASING_AMOUNT;
}

float Skinny::moveZombie()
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

void Skinny::updateAndDraw(RenderWindow& _window )
{
    position.x -= moveZombie();
    Sprite _skinnySprite (animationTextures[currentSprite]);
    _skinnySprite.setScale(SKINNY_SIZE);
    _skinnySprite.setOrigin(_skinnySprite.getLocalBounds().width / 2, _skinnySprite.getLocalBounds().height / 2);
    _skinnySprite.setPosition(position);
    __skinnySprite = _skinnySprite;
    _window.draw(_skinnySprite);
}

void Skinny::decHp(float hpCost)
{
    hp -= hpCost;
}

bool Skinny::isDead()
{
    return hp <= 0;
}

void Skinny::makeZombieEngaged()
{
    engaged = true;
}

void Skinny::makeZombieUnEngaged()
{
    engaged = false;
}

bool Skinny::isAttackAllowed()
{
    hitRateCoolDown = hitRateCoolDownClock.getElapsedTime();
    if(hitRateCoolDown.asMilliseconds() >= hitRate)
    {
        hitRateCoolDownClock.restart();
        return true;
    }
    return false;
}
