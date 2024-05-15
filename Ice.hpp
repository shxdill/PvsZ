#include <SFML/Graphics.hpp>
using namespace sf;

const std::string ICE_IMAGE_PATH = "Images/Plants/IceShooter/Final_Ice.png";
const Vector2f ICE_LENGTH_AND_WIDTH = {0.05 , 0.05};
const float ICE_LIMIT_LENGHT = 1100;
const float ICE_STARTING_POSITION_FIX = 16;

class Ice {
public :
    Ice(Vector2f _position , float _speed);
    float moveIce();
    void drawAndUpdateIce(RenderWindow& _window);
    Sprite getSprite() { return _iceSprite; }
    Vector2f getPosition(){return position;}
    bool isIceOutSideOfBox();
private :
    Sprite _iceSprite;
    Vector2f position;
    Clock movementClock;
    float speed;
};