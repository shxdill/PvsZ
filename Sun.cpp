#include "Sun.hpp"

bool Sun::passedGameField()
{
    return position.y > END_OF_FIELD_HEIGHT;
}

int Sun::randomNumGenerator(Vector2i range)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(range.x, range.y);
    return dist(gen);
}

Sun::Sun(Vector2f _position)
{
    position.x = _position.x + SUN_DROPPING_X_POSITION_FIX; 
    position.y = _position.y + SUN_DROPPING_Y_POSITION_FIX;  
    Texture sunTexture;
    sunTexture.loadFromFile(SUN_IMAGE_PATH);
    Sprite _sunSprite(sunTexture);
    _sunSprite.setOrigin(_sunSprite.getLocalBounds().width / 2, _sunSprite.getLocalBounds().height / 2);
    _sunSprite.setPosition(position);
    sunSprite = _sunSprite;
}

Sun::Sun(float _speed)
{
    speed = _speed;
    position.y = SUN_SPAWN_HEIGHT;
    position.x = randomNumGenerator(SUN_SPAWN_RANGE);
    Texture sunTexture;
    sunTexture.loadFromFile(SUN_IMAGE_PATH);
    Sprite _sunSprite(sunTexture);
    _sunSprite.setOrigin(_sunSprite.getLocalBounds().width / 2, _sunSprite.getLocalBounds().height / 2);
    _sunSprite.setPosition(position);
    sunSprite = _sunSprite;
}

float Sun::moveSun()
{
    Time elapsed = movementClock.restart();
    float deltaX = speed * elapsed.asSeconds();
    return deltaX;
}

void Sun::drawAndUpdateSun(RenderWindow& _window)
{
    Texture sunTexture;
    sunTexture.loadFromFile(SUN_IMAGE_PATH);
    Sprite _sunSprite(sunTexture);
    position.y += moveSun();
    _sunSprite.setPosition(position);
    _sunSprite.setScale(SUN_LENGTH_AND_WIDTH);
    sunSprite = _sunSprite;
    _window.draw(_sunSprite);
}

void Sun::drawFlowerSun(RenderWindow& _window)
{
    Texture sunTexture;
    sunTexture.loadFromFile(SUN_IMAGE_PATH);
    Sprite _sunSprite(sunTexture);
    _sunSprite.setPosition(position);
    _sunSprite.setScale(SUN_LENGTH_AND_WIDTH);
    sunSprite = _sunSprite;
    _window.draw(_sunSprite);
}
