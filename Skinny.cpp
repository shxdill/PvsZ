#include "Skinny.hpp"

int Skinny::randomNumGenerator(int minValue , int maxValue)
{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(minValue, maxValue);
    return dist(gen);
}

void Skinny::updateCurrentSprite(Time _elapsed)
{
    if (_elapsed.asMilliseconds() >= 60)
    {
        currentSprite = (currentSprite + 1) % animationTextures.size();
        //_elapsed = animationClock.restart();
    }
}

Skinny::Skinny(float _speed)
{   
    vector<Texture> textures(15);
    textures[0].loadFromFile("image2.png");
    textures[1].loadFromFile("image4.png");
    textures[2].loadFromFile("image6.png");
    textures[3].loadFromFile("image8.png");
    textures[4].loadFromFile("image10.png");
    textures[5].loadFromFile("image12.png");
    textures[6].loadFromFile("image14.png");
    textures[7].loadFromFile("image16.png");
    textures[8].loadFromFile("image18.png");
    textures[9].loadFromFile("image20.png");
    textures[10].loadFromFile("image22.png");
    textures[11].loadFromFile("image24.png");
    textures[12].loadFromFile("image26.png");
    textures[13].loadFromFile("image28.png");
    textures[14].loadFromFile("image30.png");
    animationTextures = textures;

    speed = _speed;
    position.x = ZOMBIE_STARTING_LENGTH;
    int randomNum = randomNumGenerator(1 , 5);
    position.y = 20 + (100 * randomNum);
    // for (auto t : textures)
    // {
    //     Sprite newSprite(t);
    //     newSprite.setOrigin(newSprite.getLocalBounds().width / 2, newSprite.getLocalBounds().height / 2);
    //     newSprite.setScale(0.16f , 0.16f);
    //     newSprite.setPosition(position);
    //     animationSprites.push_back(newSprite);
    // }

    // //hp = _hp;
    // //damage = _damage;
    // Texture skinnyTexture;
    // skinnyTexture.loadFromFile("Regular_adjusted_prev_ui.png");
    // Sprite _skinnySprite(skinnyTexture);
    // _skinnySprite.setOrigin(_skinnySprite.getLocalBounds().width / 2, _skinnySprite.getLocalBounds().height / 2);
    // _skinnySprite.setPosition(position);
    // __skinnySprite = _skinnySprite;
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
    position.x -= moveZombie();
    Sprite _skinnySprite (animationTextures[currentSprite]);
    _skinnySprite.setScale(0.16f , 0.16f);
    _skinnySprite.setOrigin(_skinnySprite.getLocalBounds().width / 2, _skinnySprite.getLocalBounds().height / 2);
    _skinnySprite.setPosition(position);
    __skinnySprite = _skinnySprite;
    _window.draw(_skinnySprite);
}
