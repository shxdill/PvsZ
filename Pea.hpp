#include <SFML/Graphics.hpp>
using namespace sf;

const std::string PEA_IMAGE_PATH = "Final_Pea.png";
const Vector2f PEA_LENGTH_AND_WIDTH = {2.f , 2.f};
const float PEA_MOVE_SPEED = 100.f;

class Pea {
public :
    Pea(Vector2f _position);
    float movePea();
    void drawAndUpdatePea(RenderWindow& _window);
    Sprite getSprite() { return _peaSprite; }
    Vector2f getPosition(){return position;}
private :
    Sprite _peaSprite;
    Vector2f position;
    Clock movementClock;
};
