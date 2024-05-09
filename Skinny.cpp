#include "Skinny.hpp"

int Skinny::randomNumGenerator(int minValue , int maxValue)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(minValue, maxValue);
    return dist(gen);
}

Skinny::Skinny(float _speed)
{   
    speed = _speed;
    position.x = ZOMBIE_STARTING_LENGTH;
    int randomNum = randomNumGenerator(1 , 5);
    position.y = 20 + (100 * randomNum);
    //hp = _hp;
    //damage = _damage;
    Texture skinnyTexture;
    skinnyTexture.loadFromFile("Regular_adjusted_prev_ui.png");
    Sprite _skinnySprite(skinnyTexture);
    _skinnySprite.setOrigin(_skinnySprite.getLocalBounds().width / 2, _skinnySprite.getLocalBounds().height / 2);
    _skinnySprite.setPosition(position);
    __skinnySprite = _skinnySprite;
}   

float Skinny::moveZombie()
{
    Time elapsed = movementClock.restart();
    float moveSpeed = speed;
    float deltaX = moveSpeed * elapsed.asSeconds();
    return deltaX;
} 

void Skinny::updateAndDraw(RenderWindow& _window )
{
    Texture skinnyTexture;
    skinnyTexture.loadFromFile("Regular_adjusted_prev_ui.png");
    Sprite skinnySprite(skinnyTexture);
    position.x -= moveZombie();
    skinnySprite.setScale(0.16f , 0.16f);
    skinnySprite.setOrigin(skinnySprite.getLocalBounds().width / 2, skinnySprite.getLocalBounds().height / 2);
    skinnySprite.setPosition(position);
    __skinnySprite = skinnySprite;
    _window.draw(skinnySprite);
}
