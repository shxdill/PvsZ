#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <string>
#include <random>
#include <chrono>
using namespace std;
using namespace sf;

const Vector2f SUN_LENGTH_AND_WIDTH = {0.1 , 0.1};
const string SUN_IMAGE_PATH = "Images/Final_Sun.png";
const float SUN_SPAWN_HEIGHT = 10.f;
const Vector2i SUN_SPAWN_RANGE = { 340 , 940 };
const int END_OF_FIELD_HEIGHT = 600;
const float SUN_DROPPING_X_POSITION_FIX = 20;
const float SUN_DROPPING_Y_POSITION_FIX = 5;

class Sun
{
    public : 
    Sun(float _speed);
    Sun(Vector2f position);
    float moveSun();
    void drawAndUpdateSun(RenderWindow& _window);
    void drawFlowerSun(RenderWindow& _window);
    int randomNumGenerator(Vector2i range);
    bool passedGameField();
    Vector2f getSunPosition(){return position;}
    Sprite getSunSprite(){return sunSprite;}
    private:
    Vector2f position;
    Clock movementClock;
    Time elapsed;
    Sprite sunSprite;
    float speed;
};