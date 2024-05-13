#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <vector>
using namespace sf;

const std::string WALLNUT_IMAGE_PATH = "Wallnut.png";
const Vector2f WALLNUT_SIZE = {0.135 , 0.135};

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
};