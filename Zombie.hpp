#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
using namespace sf;
using namespace std;

class Zombie
{
public:
    Zombie(double _speed);
    double getHp();
    double getSpeed();
    double getDamage();
private:
    double speed;
};