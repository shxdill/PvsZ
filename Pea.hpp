#include <SFML/Graphics.hpp>
using namespace sf;

const std::string PEA_IMAGE_PATH = "Pea.png";
const Vector2f PEA_MOVE_AMOUNT = {1.f, 0.f};

class Pea {
public :
    Pea(Vector2f _position);
    void updatePea();
    void drawPea(RenderWindow& _window);
private :
    Vector2f position;
    Sprite peaSprite;  
};

//time function 
//check plants and zombies and peas movment in the background use time function in game class
//debugging 