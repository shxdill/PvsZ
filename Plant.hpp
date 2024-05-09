#include <SFML/System.hpp>
using namespace sf;

class Plant {
public :
    Plant(Vector2f _position);
protected :
    Vector2f position;
};