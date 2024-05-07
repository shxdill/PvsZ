#include "Game.hpp"

class Zombie : public Game {
public:
    Zombie(double _speed);
    double getHp();
    double getSpeed();
    double getDamage();
protected:
    double hp;
    double damage;
private:
    double speed;
};