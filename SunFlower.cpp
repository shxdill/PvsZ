#include "SunFlower.hpp"

SunFlower::SunFlower(Vector2f _position , float _hp , int _cost , int _hitRate)
{
    position = _position;
    hp = _hp;
    cost = _cost;
    hitRate = _hitRate;
}

bool SunFlower::isSunSpawnAllowed()
{
    elapsed = sunSpawnCoolDown.getElapsedTime();
    if(elapsed.asMilliseconds() >= hitRate)
    {
        elapsed = sunSpawnCoolDown.restart();
        return true;
    }
    else
    {
        return false;
    }
}

void SunFlower::drawSunFlower(RenderWindow& _window)
{
    Texture sunFlowerTexture;
    sunFlowerTexture.loadFromFile(SUN_FLOWER_IMAGE_PATH);
    Sprite sunFlowerSprite(sunFlowerTexture);
    sunFlowerSprite.setScale(SUN_FLOWER_SIZE);
    sunFlowerSprite.setOrigin(sunFlowerSprite.getLocalBounds().width / 3 , sunFlowerSprite.getLocalBounds().height / 3);
    sunFlowerSprite.setPosition(position);
    _sunFlowerSprite = sunFlowerSprite;
    _window.draw(sunFlowerSprite);
}

void SunFlower::decHp(float hpCost)
{
    hp -= hpCost;
}

bool SunFlower::isDead()
{
    return hp <= 0;
}
