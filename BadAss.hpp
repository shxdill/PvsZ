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

// const string  BadAss_ZOMBIE_PATH = "Final_Regular.png";
const unsigned int BADASS_STARTING_WIDTH = 600;
const unsigned int BADASS_STARTING_LENGTH = 1000;

class BadAss
{
public :
    BadAss(float _speed , float _hp , float _hitRate);
    float moveZombie();
    void updateAndDraw(RenderWindow& _window);
    Vector2f getPosition(){return position;}
    void setPosition(Vector2f _position){ position = _position;}
    int randomNumGenerator(int minValue, int maxValue);
    Sprite getSprite() { return __BadAssSprite; }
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
private:
    Vector2f position;
    Sprite __BadAssSprite;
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