#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <vector>
using namespace sf;
using namespace std;

const string WALLNUT_IMAGE_PATH = "Images/Plants/Wallnut/Wallnut.png";
const string WALLNUT_NOT_DAMAGED_PATH = "Images/Plants/Wallnut/nut_not_damaged_A.png";
const string WALLNUT_FEW_DAMAGED_PATH = "Images/Plants/Wallnut/few_damaged_A.png";
const string WALLNUT_CRITICAL_DAMAGED_PATH = "Images/Plants/Wallnut/Critical_Damaged_A.png";
const float WALLNUT_NOT_DAMAGED_PERCENT = 0.67;
const float WALLNUT_FEW_DAMAGED_PERCENT = 0.34;
const Vector2f WALLNUT_SIZE = {0.1 , 0.1};
const int NUM_OF_WALLNUT_TEXTURES = 3;

class Wallnut {
public :
    Wallnut(Vector2f _position , float _hp , int _cost);
    void drawWallnut(RenderWindow& _window);
    Vector2f getPosition() { return position; }
    Sprite getSprite() { return _wallnutSprite; }
    int getCost() {return cost; }
    void decHp(float hpCost);
    bool isDead();
private :
    Vector2f position;
    std::vector<Texture> allTextures;
    Sprite _wallnutSprite;
    int cost;
    int cur_Sprite;
    float hp;
    float constHP;
};