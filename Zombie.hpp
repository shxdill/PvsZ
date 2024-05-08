#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
// #include "Skinny.hpp"
//#include "BadAss.hpp"
using namespace sf;
using namespace std;

class Zombie
{
public:
    Zombie(float _speed);
    double getHp();
    float getSpeed(){return speed;}
    double getDamage();
protected:
    float speed;
};