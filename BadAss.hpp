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

const unsigned int BADASS_STARTING_WIDTH = 600;
const unsigned int BADASS_STARTING_LENGTH = 1000;
const int NUM_OF_BADASS_TEXTURES = 45;
const int BADASS_RANDOM_NUM_BEGIN = 1;
const int BADASS_RANDOM_NUM_END = 5;
const int BADASS_CENTER_OF_SQUARE = 20;
const int BADASS_TOP_OF_SQUARE = 100;
const float BADASS_FREEZING_TIME_INCREASING_AMOUNT = 5000;
const int BADASS_ANIMATION_FRAME_RATE = 60;
const Vector2f BADASS_SIZE({0.21f , 0.21f});
const string BADASS_FRAMES_PATH = "Images/Zombies/BadAss/Layer ";
const string BADASS_SUFFIX = ".png";
const string BADASS_UNABLE_TO_OPEN_FILE_ERR = "Error loading image";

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