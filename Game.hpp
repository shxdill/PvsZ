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
using namespace sf;
using namespace std;

const string GAME_TITLE = "plants vs zombies";
const unsigned int BACKGROUND_LENGTH = 1100;
const unsigned int BACKGROUND_WIDTH = 600;
const int PLANT_SPAWN_MINIMUM_LENGHT = 260;
const int PLANT_SPAWN_MAXIMUM_LENGHT = 960;
const int PLANT_SPAWN_MINIMUM_HEIGHT = 85;
const int PLANT_SPAWN_MAXIMUM_HEIGHT = 566;
const string BACKGROUND_PATH = "BackGround.png";


class Game {
public :
    void addSkinnyZombie();
    void makePeas(Vector2f startPosition);
    void addPeaShooter(Vector2f spawnPosition);
    bool checkIntersection(Pea* _pea , Skinny* _skinny);
    void handleIntersection();
    void updateAndDraw(RenderWindow& window , Time& elapsed);
    void handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler);
    void handleCancelDrag(IconHandler* _iconHandler);
    void run();
    bool isInGameScreen(Vector2f mousePosition);
private :
    vector<Skinny*> allSkinnies;
    vector<PeaShooter*> allPeaShooters;
    vector<Pea*> allPeas;
    Sprite backGroundImage;
    Clock movementClock;
};