#include "Ice.hpp"

Ice::Ice(Vector2f _position , float _speed)
{
    position = {_position.x , _position.y - ICE_STARTING_POSITION_FIX};
    speed = _speed;
}

float Ice::moveIce()
{
    Time elapsed = movementClock.restart();
    float moveSpeed = speed; 
    float deltaX = moveSpeed * elapsed.asSeconds();
    return deltaX;
}

void Ice::drawAndUpdateIce(RenderWindow& _window)
{
    Texture iceTexture;
    iceTexture.loadFromFile(ICE_IMAGE_PATH);
    Sprite iceSprite(iceTexture);
    position.x += moveIce();
    iceSprite.setPosition(position);
    iceSprite.setScale(ICE_LENGTH_AND_WIDTH);
    _iceSprite = iceSprite;
    _window.draw(iceSprite);
}

bool Ice::isIceOutSideOfBox()
{
    return position.x >= ICE_LIMIT_LENGHT;
}