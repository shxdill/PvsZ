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
#include "Ice.hpp"
#include "IceShooter.hpp"
#include "IceHandler.hpp"
#include "Wallnut.hpp"
#include "WallnutHandler.hpp"
#include "SunFlower.hpp"
#include "SunFlowerHandler.hpp"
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
    void makeIces(Vector2f startPosition);

    void addPeaShooter(Vector2f spawnPosition);
    void addIceShooter(Vector2f spawnPosition);
    void addWallnut(Vector2f spawnPosition);
    void addSunFlower(Vector2f spawnPosition);

    bool checkIntersection(Pea* _pea , Skinny* _skinny);
    bool checkIceIntersection(Ice* _ice , Skinny* _skinny);
    bool checkPeaShooterAndSkinnyIntersection(PeaShooter* _peaShooter , Skinny* _skinny);
    bool checkIceShooterAndSkinnyIntersection(IceShooter* _iceShooter , Skinny* _skinny);
    bool checkWallnutAndSkinnyIntersection(Wallnut* _wallnut , Skinny* _skinny);
    bool checkSunFlowerAndSkinnyIntersection(SunFlower* _sunFlower , Skinny* _skinny);
    
    void handleIntersection();
    void handleIceIntersection();
    void handlePeaShooterAndSkinnyIntersection();
    void handleIceShooterAndSkinnyIntersection();
    void handleWallnutAndSkinnyIntersection();
    void handleSunFlowerAndSkinnyIntersection();

    void updateAndDraw(RenderWindow& window , Time& elapsed);

    void handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler);
    void handleIceDragAndDrop(RenderWindow& _window , IceHandler* _iceHandler);
    void handleWallnutDragAndDrop(RenderWindow& _window , WallnutHandler* _wallnutHandler);   
    void handleSunFlowerDragAndDrop(RenderWindow& _window , SunFlowerHandler* _sunFlowerHandler);   

    void handleCancelDrag(IconHandler* _iconHandler);
    void handleIceCancelDrag(IceHandler* _iceHandler);
    void handleWallnutCancelDrag(WallnutHandler* _wallnutHandler);
    void handleSunFlowerCancelDrag(SunFlowerHandler* _sunFlowerHandler);

    bool isLose();
    void run();
    bool isInGameScreen(Vector2f mousePosition);
private :
    vector<Skinny*> allSkinnies;
    vector<PeaShooter*> allPeaShooters;
    vector<Pea*> allPeas;
    vector<IceShooter*> allIceShooters;
    vector<Ice*> allIces;
    vector<Wallnut*> allWallnuts;
    vector<SunFlower*> allSunFlowers;
    Sprite backGroundImage;
    Clock movementClock;
};