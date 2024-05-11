#include "ObjectInfo.hpp"

ObjectInfo::ObjectInfo(float _peaDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _wallnutHp , float _skinnyHitRate)
{
    peaDamage = _peaDamage;
    skinnyDamage = _skinnyDamage;
    skinnyHp = _skinnyHp;
    skinnySpeed = _skinnySpeed;
    skinnyHitRate = _skinnyHitRate;
    wallnutHp = _wallnutHp;
}

float ObjectInfo::getPeaDamage()
{
    return peaDamage;
}

float ObjectInfo::getSkinnyDamage()
{
    return skinnyDamage;
}

float ObjectInfo::getSkinnyHp()
{
    return skinnyHp;
}

float ObjectInfo::getSkinnySpeed()
{
    return skinnySpeed;
}

float ObjectInfo::getWallnutHp()
{
    return wallnutHp;
}

float ObjectInfo::getSkinnyHitRate()
{
    return skinnyHitRate;
}