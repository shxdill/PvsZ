#include "SunFlower.hpp"

void SunFlower::drawSunFlower(RenderWindow& _window)
{
    Texture sunFlowerTexture;
    sunFlowerTexture.loadFromFile(SUN_FLOWER_IMAGE_PATH);
    Sprite sunFlowerSprite(sunFlowerTexture);
    sunFlowerSprite.setPosition(position);
    _window.draw(sunFlowerSprite);
}