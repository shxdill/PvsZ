#include "IceShooter.hpp"

IceShooter::IceShooter(Vector2f _position)
{
    position = _position;
}

void IceShooter::drawIceShooter(RenderWindow& _window)
{
    Texture iceShooterTexture;
    iceShooterTexture.loadFromFile(ICE_SHOOTER_IMAGE_PATH);
    Sprite iceShooterSprite(iceShooterTexture);
    iceShooterSprite.setScale(ICE_SHOOTER_SIZE);
    iceShooterSprite.setOrigin(iceShooterSprite.getLocalBounds().width / 3 , iceShooterSprite.getLocalBounds().height / 3);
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
    if(elapsed.asMilliseconds() >= ICE_SHOOTING_COOLDOWN)
    {
        elapsed = shootingCooldown.restart();
        return true;
    }
    else
    {
        return false;
    }
}