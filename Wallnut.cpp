#include "Wallnut.hpp"

Wallnut::Wallnut(Vector2f _position , float _hp , int _cost)
{
    std::vector<Texture> _textures(3);
    _textures[0].loadFromFile("nut_not_damaged_A.png");
    _textures[1].loadFromFile("few_damaged_A.png");
    _textures[2].loadFromFile("Critical_Damaged_A.png");
    allTextures = _textures;

    position = _position;
    hp = _hp;
    cost = _cost;
}

void Wallnut::drawWallnut(RenderWindow& _window)
{
    if(hp >= 120) cur_Sprite = 0 ;
    else if (hp < 120 && hp >= 80) cur_Sprite = 1;
    else if (hp < 80) cur_Sprite = 2;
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