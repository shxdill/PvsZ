#include <SFML/Graphics.hpp>
using namespace sf;

const std::string ICE_IMAGE_PATH = "Final_Ice.png";
const Vector2f ICE_LENGTH_AND_WIDTH = {0.05 , 0.05};
const float ICE_MOVE_SPEED = 100.f;

class Ice {
public :
    Ice(Vector2f _position);
    float moveIce();
    void drawAndUpdateIce(RenderWindow& _window);
    Sprite getSprite() { return _iceSprite; }
    Vector2f getPosition(){return position;}
private :
    Sprite _iceSprite;
    Vector2f position;
    Clock movementClock;
};