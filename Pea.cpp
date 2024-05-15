#include "Pea.hpp"

Pea::Pea(Vector2f _position , float _speed)
{
    position = {_position.x , _position.y - PEA_STARTING_POSITION_FIX};
    speed = _speed;
}

float Pea::movePea()
{
    Time elapsed = movementClock.restart();
    float moveSpeed = speed; 
    float deltaX = moveSpeed * elapsed.asSeconds();
    return deltaX;
}

void Pea::drawAndUpdatePea(RenderWindow& _window)
{
    Texture peaTexture;
    peaTexture.loadFromFile(PEA_IMAGE_PATH);
    Sprite peaSprite(peaTexture);
    position.x += movePea();
    peaSprite.setPosition(position);
    peaSprite.setScale(PEA_LENGTH_AND_WIDTH);
    _peaSprite = peaSprite;
    _window.draw(peaSprite);
}

bool Pea::isPeaOutSideOfBox()
{
    return position.x >= PEA_LENGHT_LIMIT;
}


