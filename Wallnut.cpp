#include "Wallnut.hpp"

Wallnut::Wallnut(Vector2f _position , float _hp , int _cost)
{
    std::vector<Texture> _textures(NUM_OF_WALLNUT_TEXTURES);
    _textures[0].loadFromFile(WALLNUT_NOT_DAMAGED_PATH);
    _textures[1].loadFromFile(WALLNUT_FEW_DAMAGED_PATH);
    _textures[2].loadFromFile(WALLNUT_CRITICAL_DAMAGED_PATH);
    allTextures = _textures;

    position = _position;
    hp = _hp;
    constHP = _hp;
    cost = _cost;
}

void Wallnut::drawWallnut(RenderWindow& _window)
{
    if(hp > (WALLNUT_NOT_DAMAGED_PERCENT * constHP) ) cur_Sprite = 0 ;
    else if (hp < WALLNUT_NOT_DAMAGED_PERCENT * constHP && hp > WALLNUT_FEW_DAMAGED_PERCENT * constHP) cur_Sprite = 1;
    else if (hp < WALLNUT_FEW_DAMAGED_PERCENT * constHP) cur_Sprite = 2;
    Sprite wallnutSprite(allTextures[cur_Sprite]);
    wallnutSprite.setScale(WALLNUT_SIZE);
    wallnutSprite.setOrigin(wallnutSprite.getLocalBounds().width / 2 , wallnutSprite.getLocalBounds().height / 2);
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