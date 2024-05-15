#include "IceShooter.hpp"

IceShooter::IceShooter(Vector2f _position , float _hp , float _hitRate , int _cost)
{
    std::vector<Texture> alltextures(NUM_OF_ICE_SHOOTER_TEXTURES);
    for ( int i = 0 ; i < alltextures.size() ; i++ )
    {
        alltextures[i].loadFromFile(ICESHOOTER_FRMAES_PATH + to_string(i+1) + ICESHOOTER_SUFFIX);
    }
    _allTextures = alltextures;
    
    position = _position;
    hp = _hp;
    hitRate = _hitRate;
    cost = _cost;
}

void IceShooter::drawIceShooter(RenderWindow& _window)
{
    Time _elapsed = animationClock.getElapsedTime();
    if (_elapsed.asMilliseconds() >= ICE_SHOOTER_ANIMATION_FRAME_RATE )
    {
        animationClock.restart();
        cur_texture = (cur_texture + 1) % _allTextures.size(); 
    }
    Sprite iceShooterSprite(_allTextures[cur_texture]);
    iceShooterSprite.setScale(ICE_SHOOTER_SIZE);
    iceShooterSprite.setOrigin(iceShooterSprite.getLocalBounds().width / 2 , iceShooterSprite.getLocalBounds().height / 2);
    iceShooterSprite.setPosition(position);
    _iceShooterSprite = iceShooterSprite;
    _window.draw(iceShooterSprite);
}

Vector2f IceShooter::getPosition()
{
    return position;
}

bool IceShooter::shootingAllowed()
{
    elapsed = shootingCooldown.getElapsedTime();
    if(elapsed.asMilliseconds() >= hitRate)
    {
        elapsed = shootingCooldown.restart();
        return true;
    }
    else
    {
        return false;
    }
}

void IceShooter::decHp(float hpCost)
{
    hp -= hpCost;
}

bool IceShooter::isDead()
{
    return hp <= 0;
}
