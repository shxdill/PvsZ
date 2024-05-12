#include "Wallnut.hpp"

Wallnut::Wallnut(Vector2f _position , float _hp , int _cost)
{
    position = _position;
    hp = _hp;
    cost = _cost;
}

void Wallnut::drawWallnut(RenderWindow& _window)
{
    Texture wallnutTexture;
    wallnutTexture.loadFromFile(WALLNUT_IMAGE_PATH);
    Sprite wallnutSprite(wallnutTexture);
    wallnutSprite.setScale(WALLNUT_SIZE);
    wallnutSprite.setOrigin(wallnutSprite.getLocalBounds().width / 3 , wallnutSprite.getLocalBounds().height / 3);
    wallnutSprite.setPosition(position);
    _wallnutSprite = wallnutSprite;
    _window.draw(wallnutSprite);
}

void Wallnut::decHp(float hpCost)
{
    hp -= hpCost;
}

bool Wallnut::isDead()
{
    return hp <= 0;
}

