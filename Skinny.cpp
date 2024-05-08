#include "Skinny.hpp"

Skinny::Skinny(double _speed) : Zombie(_speed) 
{   
    Y_Pos = rng()%WIDTH;
    X_Pos = ZOMBIE_STARTING_LENGTH;
    //hp = _hp;
    //damage = _damage;
    Texture skinnyTexture;
    skinnyTexture.loadFromFile(SKINNY_ZOMBIE_PATH);
    Sprite skinnySprite(skinnyTexture);
    skinnySprite.setPosition( ZOMBIE_STARTING_LENGTH , Y_Pos);
}   

void Skinny::addZombie(vector<Zombie>& allZombies)
{
    Skinny newSkinny = Skinny(0.25);
    allZombies.push_back(newSkinny);
}

void Skinny::update(Skinny& self)
{
    self.X_PosSetter(self.X_PosGetter()- self.getSpeed());
}
