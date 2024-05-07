#include "Zombie.hpp"

Zombie::Zombie(double _speed) : Game() {
    speed = _speed;
}

double Zombie::getHp() {
    return hp;
}

double Zombie::getSpeed() {
    return speed;
}

double Zombie::getDamage() {
    return damage;
}