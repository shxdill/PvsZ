#include "SunFlower.hpp"

SunFlower::SunFlower(Vector2f _position , float _hp , int _cost , int _hitRate)
{
    std::vector<Texture> alltextures(6);
    alltextures[0].loadFromFile("sunflower1_A.png");
    alltextures[1].loadFromFile("sunflower2_A.png");
    alltextures[2].loadFromFile("sunflower3_A.png");
    alltextures[3].loadFromFile("sunflower4_A.png");
    alltextures[4].loadFromFile("sunflower5_A.png");
    alltextures[5].loadFromFile("sunflower6_A.png");
    _allTextures = alltextures;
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
    Time _elapsed = animationClock.getElapsedTime();
    if (_elapsed.asMilliseconds() >= 180 )
    {
        animationClock.restart();
        cur_texture = (cur_texture + 1) % _allTextures.size(); 
    }
    Sprite sunFlowerSprite(_allTextures[cur_texture]);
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
