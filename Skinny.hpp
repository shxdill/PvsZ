#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
#include <random>
#include <chrono>
#include <iostream>
using namespace sf;
using namespace std;

const unsigned int SKINNY_STARTING_WIDTH = 600;
const unsigned int SKINNY_STARTING_LENGTH = 1000;
const string SKINNY_PATH = "Images/Zombies/Skinny/image" ;
const string SKINNY_SUFFIX = ".png";

class Skinny
{
public :
    Skinny(float _speed , float _hp , float _hitRate);
    float moveZombie();
    void updateAndDraw(RenderWindow& _window);
    Vector2f getPosition(){return position;}
    void setPosition(Vector2f _position){ position = _position;}
    int randomNumGenerator(int minValue, int maxValue);
    Sprite getSprite() { return __skinnySprite; }
    void updateCurrentSprite(Time _elapsed);
    void setElapsed(Time _elapsed){elapsed = _elapsed;}
    Time getElapsed(){return elapsed;}
    Clock getClock(){return animationClock;}
    void decHp(float hpCost);
    bool isDead();
    void makeZombieEngaged();
    void makeZombieUnEngaged();
    bool isAttackAllowed();
    void zombieFreezeStatus();
    void incFreezeTime();
    void resetFreeze();
    float getFreezTime() { return freezeTime; }
    bool isEngaged() { return engaged; }
private:
    Vector2f position;
    Sprite __skinnySprite;
    vector <Texture> animationTextures;
    int currentSprite = 0;
    Clock movementClock;
    Time elapsed;
    Clock animationClock;
    float speed;
    float hp;
    bool engaged = false;
    Time hitRateCoolDown;
    Clock hitRateCoolDownClock;
    float hitRate;
    Time freeze;
    Clock freezeClock;
    bool isFreeze = false;
    float freezeTime = 0;
};