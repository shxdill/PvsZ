#include "PeaShooter.hpp"

PeaShooter::PeaShooter(Vector2f _position , float _hp , float _hitRate , int _cost)
{
    position = _position;
    hp = _hp;
    hitRate = _hitRate;
    cost = _cost;
}

void PeaShooter::drawPeaShooter(RenderWindow& _window)
{
    Texture peaShooterTexture;
    peaShooterTexture.loadFromFile(PEA_SHOOTER_IMAGE_PATH);
    Sprite peaShooterSprite(peaShooterTexture);
    peaShooterSprite.setScale(PEA_SHOOTER_SIZE);
    peaShooterSprite.setOrigin(peaShooterSprite.getLocalBounds().width / 3 , peaShooterSprite.getLocalBounds().height / 3);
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
