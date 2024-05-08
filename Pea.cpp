#include "Pea.hpp"

Pea::Pea(Vector2f _position)
{
    position = _position;
    Texture peaTexture;
    peaTexture.loadFromFile(PEA_IMAGE_PATH);
    Sprite _peaSprite(peaTexture);
    _peaSprite.setPosition(position);
    peaSprite = _peaSprite;
}

void Pea::updatePea()
{
    peaSprite.move(PEA_MOVE_AMOUNT);
}

void Pea::drawPea(RenderWindow& _window)
{
    _window.draw(peaSprite);
}
