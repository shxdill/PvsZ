#include "PeaShooter.hpp"

PeaShooter::PeaShooter(Vector2f _position , float _hp , float _hitRate , int _cost)
{
    std::vector<Texture> alltextures(8);
    for (int i = 0 ; i < alltextures.size() ; i++)
    {
        if(!alltextures[i].loadFromFile( PEA_SHOOTER_FRAMES_PATH + to_string(i+1) + PEASHOOTER_SUFFIX ))
        {
            cout << "Error loading texture " << i << endl; ////////////////////////// ERROR WILL BE CONST STRING IN GLOBAL.HPP
        }
    }

    _allTextures = alltextures;
    position = _position;
    hp = _hp;
    hitRate = _hitRate;
    cost = _cost;
}

void PeaShooter::drawPeaShooter(RenderWindow& _window)
{
    Time _elapsed = animationClock.getElapsedTime();
    if (_elapsed.asMilliseconds() >= 180 )
    {
        animationClock.restart();
        cur_texture = (cur_texture + 1) % _allTextures.size(); 
    }
    Sprite peaShooterSprite (_allTextures[cur_texture]);
    peaShooterSprite.setScale(PEA_SHOOTER_SIZE);
    peaShooterSprite.setOrigin(peaShooterSprite.getLocalBounds().width / 2 , peaShooterSprite.getLocalBounds().height / 2);
    peaShooterSprite.setPosition(position);
    _peaShooterSprite = peaShooterSprite;
    _window.draw(peaShooterSprite);
}

Vector2f PeaShooter::getPosition()
{
    return position;
}

bool PeaShooter::shootingAllowed()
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

void PeaShooter::decHp(float hpCost)
{
    hp -= hpCost;
}

bool PeaShooter::isDead()
{
    return hp <= 0;
}
