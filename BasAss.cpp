#include "BadAss.hpp"

BadAss::BadAss(double _hp , double _damage , double _speed) : Zombie(_speed)
{
    hp = _hp;
    damage = _damage;
}