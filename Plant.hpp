#include <SFML/System.hpp>
using namespace sf;

class Plant {
public :
    Plant(double _hp , double _damage , Vector2f _position);
protected :
    Vector2f position;
private :
    double hp;
    double damage;
};