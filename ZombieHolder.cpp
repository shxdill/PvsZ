#include "ZombieHolder.hpp"

void ZombieHolder::drawZombieHolder(RenderWindow& _window)
{
    Texture zombieHolderTexture;
    zombieHolderTexture.loadFromFile(ZOMBIE_HOLDER_IMAGE_PATH);
    Sprite zombieHolderSprite(zombieHolderTexture);
    zombieHolderSprite.setPosition(position);
    _window.draw(zombieHolderSprite);
}