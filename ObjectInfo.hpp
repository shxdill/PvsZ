class ObjectInfo {
public:
    ObjectInfo(float _peaDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _wallnutHp , float _skinnyHitRate);
    float getPeaDamage();
    float getSkinnyDamage();
    float getSkinnyHp();
    float getSkinnySpeed();
    float getSkinnyHitRate();
    float getWallnutHp();
private:
    float peaDamage;
    float skinnyDamage;
    float skinnyHp;
    float skinnySpeed;
    float skinnyHitRate;
    float wallnutHp;
};