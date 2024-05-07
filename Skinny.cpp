#include "Skinny.hpp"

Skinny::Skinny(double _hp , double _damage , double _speed) : Zombie(_speed) 
{
    hp = _hp;
    damage = _damage;
    Texture skinnyTexture;
    skinnyTexture.loadFromFile(SKINNY_ZOMBIE_PATH);
    Sprite skinnySprite(skinnyTexture);
    skinnySprite.setPosition(1000,300);
    // window.clear();
    window.draw(skinnySprite);
    // window.display();
}   

