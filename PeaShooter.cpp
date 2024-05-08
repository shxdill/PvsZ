#include "PeaShooter.hpp"

void PeaShooter::drawPeaShooter(RenderWindow& _window)
{
    Texture peaShooterTexture;
    peaShooterTexture.loadFromFile(PEA_SHOOTER_IMAGE_PATH);
    Sprite peaShooterSprite(peaShooterTexture);
    peaShooterSprite.setPosition(position);
    _window.draw(peaShooterSprite);
}