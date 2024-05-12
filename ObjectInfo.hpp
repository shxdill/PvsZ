class ObjectInfo {
public:
    ObjectInfo(float _peaDamage , float _iceDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _peaShooterHp , float _iceShooterHp , float _sunFlowerHp , float _wallnutHp , float _skinnyHitRate);
    float getPeaDamage();
    float getIceDamage();
    float getSkinnyDamage();
    float getSkinnyHp();
    float getSkinnySpeed();
    float getSkinnyHitRate();
    float getWallnutHp();
    float getPeaShooterHp();
    float getIceShooterHp();
    float getSunFlowerHp();
private:
    float peaDamage;
    float iceDamage;
    float skinnyDamage;
    float skinnyHp;
    float skinnySpeed;
    float skinnyHitRate;
    float peaShooterHp;
    float iceShooterHp;
    float sunFlowerHp;
    float wallnutHp;

};