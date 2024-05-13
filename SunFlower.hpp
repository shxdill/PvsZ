#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <vector>
using namespace sf;

const std::string SUN_FLOWER_IMAGE_PATH = "Sun_Flower.png";
const Vector2f SUN_FLOWER_SIZE = {0.135 , 0.135};

class SunFlower {
public :
    SunFlower(Vector2f _position , float _hp , int _cost , int _hitRate);
    void drawSunFlower(RenderWindow& _window);
    Vector2f getPosition() { return position; }
    Sprite getSprite() { return _sunFlowerSprite; }
    int getCost() { return cost; }
    bool isSunSpawnAllowed();
    void decHp(float hpCost);
    bool isDead();
private :
    std::vector<Texture> _allTextures;
    Vector2f position;
    Sprite _sunFlowerSprite;
    int cost;
    Time elapsed;
    Clock sunSpawnCoolDown ;
    Clock animationClock;
    int cur_texture = 0;
    float hp;
    int hitRate;
};