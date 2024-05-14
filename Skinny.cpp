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
    if (_elapsed.asMilliseconds() >= 60)
    {
        currentSprite = (currentSprite + 1) % animationTextures.size();
    }
}

Skinny::Skinny(float _speed , float _hp , float _hitRate)
{   
    vector<Texture> textures(15);
    for( int i = 0 ; i < textures.size(); i++)
    {
        textures[i].loadFromFile( SKINNY_PATH + std::to_string(i + 1) + SKINNY_SUFFIX);
    }
    animationTextures = textures;
    speed = _speed;
    hp = _hp;
    hitRate = _hitRate;
    position.x = SKINNY_STARTING_LENGTH;
    int randomNum = randomNumGenerator(1 , 5);
    position.y = 20 + (100 * randomNum);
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
    freezeTime += 5000;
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
    _skinnySprite.setScale(0.16f , 0.16f);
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
