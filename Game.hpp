#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <iostream>
#include <string>
#include <vector>
#include "Skinny.hpp"
#include "Pea.hpp"
#include "PeaShooter.hpp"
#include "IconHandler.hpp"
#include "Sun.hpp"
using namespace sf;
using namespace std;

const string GAME_TITLE = "plants vs zombies";
const unsigned int BACKGROUND_LENGTH = 1100;
const unsigned int BACKGROUND_WIDTH = 600;
const int PLANT_SPAWN_MINIMUM_LENGHT = 260;
const int PLANT_SPAWN_MAXIMUM_LENGHT = 960;
const int PLANT_SPAWN_MINIMUM_HEIGHT = 85;
const int PLANT_SPAWN_MAXIMUM_HEIGHT = 566;
const int SKINNY_SPAWN_COOLDOWN_IN_MILISECODNS = 5000;
const int SUN_SPAWN_COOLDOWN_IN_MILISECODNS = 30000;
const string BACKGROUND_PATH = "BackGround.png";
const string BACKGROUND_SUN_PATH = "Final_Sun3.png";
const string FONT_PATH = "ARIALBD.TTF";
const int EACH_SUN_SCORE = 20;
const Vector2f BACKGROUND_SUN_IMAGE_SIZE = {0.16 , 0.16};
const Vector2f BACKGROUND_SUN_POSITION = {40, 5};
const Vector2f SCORE_POSITION = {140.f , 25.f};
const Vector2f SCORE_SIZE = {1.3 , 1.3};


class Game {
public :
    void addSkinnyZombie();
    void makePeas(Vector2f startPosition);
    void addPeaShooter(Vector2f spawnPosition);
    bool checkIntersection(Pea* _pea , Skinny* _skinny);
    void handleIntersection();
    void updateAndDraw(RenderWindow& window , Time& elapsed , Time& sunSpawnTime);
    void handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler);
    void handleCancelDrag(IconHandler* _iconHandler);
    void run();
    bool isInGameScreen(Vector2f mousePosition);
    void addSun();
    void drawScore(RenderWindow& window);
private :
    vector<Skinny*> allSkinnies;
    vector<PeaShooter*> allPeaShooters;
    vector<Pea*> allPeas;
    vector<Sun*> allSuns;
    Sprite backGroundImage;
    Clock movementClock;
    Clock sunClock;
    Sprite backGroundSunImage;
    Text scoreText;
    int score = 0;
};