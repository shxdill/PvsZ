#include "SunFlower.hpp"

SunFlower::SunFlower(Vector2f _position)
{
    position = _position;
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