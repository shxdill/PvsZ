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

// const string  SKINNY_ZOMBIE_PATH = "Final_Regular.png";
const unsigned int ZOMBIE_STARTING_WIDTH = 600;
const unsigned int ZOMBIE_STARTING_LENGTH = 1000;

class Skinny
{
public :
    Skinny(float _speed);
    float moveZombie();
    void updateAndDraw(RenderWindow& _window);
    //void move(Skinny& self);
    Vector2f getPosition(){return position;}
    void setPosition(Vector2f _position){ position = _position;}
    int randomNumGenerator(int minValue, int maxValue);
    Sprite getSprite() { return __skinnySprite; }
    void updateCurrentSprite(Time _elapsed);
    void setElapsed(Time _elapsed){elapsed = _elapsed;}
    Time getElapsed(){return elapsed;}
    Clock getClock(){return animationClock;}
private:
    Vector2f position;
    Sprite __skinnySprite;
    vector <Texture> animationTextures;
    int currentSprite = 0;
    Clock movementClock;
    Time elapsed;
    Clock animationClock;
    float speed;
};