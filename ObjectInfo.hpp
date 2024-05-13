class ObjectInfo {
public:
    ObjectInfo(float _peaDamage , float _iceDamage , float _skinnyDamage , float _skinnyHp , float _skinnySpeed , float _peaShooterHp , float _iceShooterHp , float _sunFlowerHp , float _wallnutHp , float _skinnyHitRate , float _peaShooterHitRate , float _iceShooterHitRate , float _peaShooterCoolDown , float _iceShooterCoolDown , float _wallnutCoolDown , float _sunFlowerCoolDown , float _peaSpeed , float _iceSpeed);
    float getPeaDamage();
    float getIceDamage();
    float getSkinnyDamage();
    float getSkinnyHp();
    float getSkinnySpeed();
    float getSkinnyHitRate();
    float getBadAssDamage();
    float getBadAssHp();
    float getBadAssSpeed();
    float getBadAssHitRate();
    float getWallnutHp();
    float getPeaShooterHp();
    float getIceShooterHp();
    float getSunFlowerHp();
    float getPeaShooterHitRate() { return peaShooterHitRate; }
    float getIceShooterHitRate() { return iceShooterHitRate; }
    float getPeaShooterCoolDown() { return peaShooterCoolDown; }
    float getIceShooterCoolDown() { return iceShooterCoolDown; }
    float getWallnutCoolDown() { return wallnutCoolDown; }
    float getSunFlowerCoolDown() { return sunFlowerCoolDown; }
    float getIceSpeed() { return iceSpeed; }
    float getPeaSpeed() { return peaSpeed; }
    int getPeaShooterPrice() { return peaShooterPrice; }
    int getIceShooterPrice() { return iceShooterPrice; }
    int getWallnutPrice() { return wallnutPrice; }
    int getSunFlowerPrice() { return sunFlowerPrice; }
    int getSunFlowerHitRate() { return sunFlowerHitRate; }
    float getSunDroppingSpeed() { return sunDroppingSpeed; }
    int getSunSpawnCoolDown() { return sunSpawnCoolDown; }
private:
    float peaDamage;
    float peaSpeed;
    float iceSpeed;
    float iceDamage;
    float skinnyDamage;
    float skinnyHp;
    float skinnySpeed;
    float skinnyHitRate;

    float badAssDamage = 50 ;
    float badAssHp = 60;
    float badAssSpeed = 15;
    float badAssHitRate;

    float peaShooterHp;
    float peaShooterHitRate;
    float iceShooterHp;
    float iceShooterHitRate;
    float sunFlowerHp;
    float wallnutHp;
    float peaShooterCoolDown;
    float iceShooterCoolDown;
    float sunFlowerCoolDown;
    float wallnutCoolDown;
    int peaShooterPrice = 100;
    int iceShooterPrice = 175;
    int wallnutPrice = 50;
    int sunFlowerPrice = 50;
    int sunFlowerHitRate = 7000;
    float sunDroppingSpeed = 40;
    int sunSpawnCoolDown = 10000;
};