#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <vector>
using namespace sf;
using namespace std;

const string SUN_FLOWER_IMAGE_PATH = "Images/Plants/SunFlower/Sun_Flower.png";
const string SUN_FLOWER_FRAMES_PATH = "Images/Plants/SunFlower/sunflower";
const string SUNFLOWER_SUFFIX = "_A.png";
const string UNABLE_TO_OPEN_FILE_ERR = "Error loading image";
const Vector2f SUN_FLOWER_SIZE = {0.1 , 0.1};
const int NUM_OF_SUN_FLOWER_TEXTURES = 6;
const int SUN_FLOWER_ANIMATION_FRAME_RATE = 180;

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