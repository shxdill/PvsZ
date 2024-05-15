#include "SunFlower.hpp"

SunFlower::SunFlower(Vector2f _position , float _hp , int _cost , int _hitRate)
{
    std::vector<Texture> alltextures(NUM_OF_SUN_FLOWER_TEXTURES);
    for (int i = 0 ; i < alltextures.size() ; i++)
    {
        if(! alltextures[i].loadFromFile(SUN_FLOWER_FRAMES_PATH + std::to_string(i + 1) + SUNFLOWER_SUFFIX))
        {
            std::cout << UNABLE_TO_OPEN_FILE_ERR << i << std::endl;
        }
    }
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
    if (_elapsed.asMilliseconds() >= SUN_FLOWER_ANIMATION_FRAME_RATE )
    {
        animationClock.restart();
        cur_texture = (cur_texture + 1) % _allTextures.size(); 
    }
    Sprite sunFlowerSprite(_allTextures[cur_texture]);
    sunFlowerSprite.setScale(SUN_FLOWER_SIZE);
    sunFlowerSprite.setOrigin(sunFlowerSprite.getLocalBounds().width / 2 , sunFlowerSprite.getLocalBounds().height / 2);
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
