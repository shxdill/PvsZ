#include "ObjectInfo.hpp"

ObjectInfo::ObjectInfo(float _peaDamage , float _iceDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _peaShooterHp , float _iceShooterHp , float _sunFlowerHp , float _wallnutHp , float _skinnyHitRate)
{
    peaDamage = _peaDamage;
    iceDamage = _iceDamage;
    skinnyDamage = _skinnyDamage;
    skinnyHp = _skinnyHp;
    skinnySpeed = _skinnySpeed;
    skinnyHitRate = _skinnyHitRate;
    peaShooterHp = _peaShooterHp;
    iceShooterHp = _iceShooterHp;
    sunFlowerHp = _sunFlowerHp;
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

float ObjectInfo::getIceDamage()
{
    return iceDamage;
}

float ObjectInfo::getPeaShooterHp()
{
    return peaShooterHp;
}

float ObjectInfo::getIceShooterHp()
{
    return iceShooterHp;
}

float ObjectInfo::getSunFlowerHp()
{
    return sunFlowerHp;
}