#include "ObjectInfo.hpp"

ObjectInfo::ObjectInfo(float _peaDamage , float _iceDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _peaShooterHp , float _iceShooterHp , float _sunFlowerHp , float _wallnutHp , float _skinnyHitRate , float _peaShooterHitRate , float _iceShooterHitRate , float _peaShooterCoolDown , float _iceShooterCoolDown , float _wallnutCoolDown , float _sunFlowerCoolDown , float _peaSpeed , float _iceSpeed)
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
    peaShooterHitRate = _peaShooterHitRate;
    iceShooterHitRate = _iceShooterHitRate;
    peaShooterCoolDown = _peaShooterCoolDown;
    iceShooterCoolDown = _iceShooterCoolDown;
    sunFlowerCoolDown = _sunFlowerCoolDown;
    wallnutCoolDown = _wallnutCoolDown;
    peaSpeed = _peaSpeed;
    iceSpeed = _iceSpeed;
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


float ObjectInfo::getSkinnyHitRate()
{
    return skinnyHitRate;
}

float ObjectInfo::getBadAssDamage()
{
    return badAssDamage;
}

float ObjectInfo::getBadAssHp()
{
    return badAssHp;
}

float ObjectInfo::getBadAssSpeed()
{
    return badAssSpeed;
}


float ObjectInfo::getBadAssHitRate()
{
    return badAssHitRate;
}

float ObjectInfo::getWallnutHp()
{
    return wallnutHp;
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