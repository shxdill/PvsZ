#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
using namespace sf;

const std::string SUN_FLOWER_IMAGE_PATH = "Sun_Flower.png";
const Vector2f SUN_FLOWER_SIZE = {0.135 , 0.135};
const int SUNFLOWER_COST = 50;
const int SUNFLOWER_SUN_SPAWN_COOLDOWN = 7000 ; //as milliseconds

class SunFlower {
public :
    SunFlower(Vector2f _position , float _hp);
    void drawSunFlower(RenderWindow& _window);
    Vector2f getPosition() { return position; }
    Sprite getSprite() { return _sunFlowerSprite; }
    int getCost() { return cost; }
    bool isSunSpawnAllowed();
    void decHp(float hpCost);
    bool isDead();
private :
    Vector2f position;
    Sprite _sunFlowerSprite;
    int cost = SUNFLOWER_COST;
    Time elapsed;
    Clock sunSpawnCoolDown ;
    float hp;
};