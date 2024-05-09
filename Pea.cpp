#include "Pea.hpp"

Pea::Pea(Vector2f _position)
{
    position = _position;
}

float Pea::movePea()
{
    Time elapsed = movementClock.restart();
    float moveSpeed = PEA_MOVE_SPEED; 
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


