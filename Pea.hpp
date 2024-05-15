#include <SFML/Graphics.hpp>
using namespace sf;

const std::string PEA_IMAGE_PATH = "Images/Plants/PeaShooter/Final_Pea.png";
const Vector2f PEA_LENGTH_AND_WIDTH = {2.f , 2.f};
const float PEA_LENGHT_LIMIT = 1100;
const float PEA_STARTING_POSITION_FIX = 13;

class Pea {
public :
    Pea(Vector2f _position , float _speed);
    float movePea();
    void drawAndUpdatePea(RenderWindow& _window);
    Sprite getSprite() { return _peaSprite; }
    Vector2f getPosition(){return position;}
    bool isPeaOutSideOfBox();
private :
    Sprite _peaSprite;
    Vector2f position;
    Clock movementClock;
    float speed;
};
