#include "IceShooter.hpp"

void IceShooter::drawIceShooter(RenderWindow& _window)
{
    Texture iceShooterTexture;
    iceShooterTexture.loadFromFile(ICE_SHOOTER_IMAGE_PATH);
    Sprite iceShooterSprite(iceShooterTexture);
    iceShooterSprite.setPosition(position);
    _window.draw(iceShooterSprite);
}