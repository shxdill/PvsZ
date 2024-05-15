#include <fstream>
#include <vector>
#include <string>
#include <iostream>
#include <sstream>
using namespace std;

const string SETTING_FILE_PATH = "objectInfo.txt";
const int TURN_INTO_MILI_SECONDS = 1000;
const int MAKE_SPEED_IDEAL = 100;

class ObjectInfo {
public:
    ObjectInfo();

    float getPeaDamage() { return peaDamage; }
    float getIceDamage() { return iceDamage; }
    float getSkinnyDamage() { return skinnyDamage; }
    float getSkinnyHp() { return skinnyHp; }
    float getSkinnySpeed() { return skinnySpeed; }
    float getSkinnyHitRate() { return skinnyHitRate; }
    float getWallnutHp() { return wallnutHp; }
    float getPeaShooterHp() { return peaShooterHp; }
    float getIceShooterHp() { return iceShooterHp; }
    float getSunFlowerHp() { return sunFlowerHp; }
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
    float getBadAssDamage() { return badAssDamage; }
    float getBadAssHp() { return badAssHp; }
    float getBadAssHitRate() { return badAssHitRate; }
    float getBadAssSpeed() { return badAssSpeed; }
    float getTotalTime() { return totalTime; }
    float getRoundTime() { return roundTime;}
    float getZombieInEachRound() { return zombieInEachRound; }
    float getIncZombieInEachRound() { return incZombieInEachRound; }
    void updateZombieInEachRound() {zombieInEachRound += incZombieInEachRound ;}

    void fileToVector(vector<string>& lines);

    void skinnyInfoGetter(vector<string> lines);
    void badAssInfoGetter(vector<string> lines);
    void peaShooterInfoGetter(vector<string> lines);
    void iceShooterInfoGetter(vector<string> lines);
    void sunFlowerInfoGetter(vector<string> lines);
    void wallnutInfoGetter(vector<string> lines);

    void attackInfoGetter(vector<string> lines);
    void sunInfoGetter(vector<string> lines);

    void fileReader();

private:
    float peaDamage;
    float peaShooterHp;
    float peaShooterCoolDown;
    float peaShooterHitRate;
    float peaSpeed;
    int peaShooterPrice;

    float iceDamage;
    float iceShooterHp;
    float iceShooterCoolDown;
    float iceShooterHitRate;
    float iceSpeed;
    int iceShooterPrice;

    float skinnyDamage;
    float skinnyHp;
    float skinnyHitRate;
    float skinnySpeed;

    float badAssDamage;
    float badAssHp;
    float badAssHitRate;
    float badAssSpeed;

    float sunFlowerDamage;
    float sunFlowerHp;
    float sunFlowerCoolDown;
    int sunFlowerHitRate;
    float sunFlowerSpeed;
    int sunFlowerPrice;

    float wallnutDamage;
    float wallnutHp;
    float wallnutCoolDown;
    float wallnutHitRate;
    float wallnutSpeed;
    int wallnutPrice;

    float sunDroppingSpeed;
    int sunSpawnCoolDown;

    float totalTime;
    float roundTime;
    float zombieInEachRound;
    float incZombieInEachRound;
};