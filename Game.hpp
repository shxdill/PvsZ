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
#include "Ice.hpp"
#include "IceShooter.hpp"
#include "IceHandler.hpp"
#include "Wallnut.hpp"
#include "WallnutHandler.hpp"
#include "SunFlower.hpp"
#include "SunFlowerHandler.hpp"
#include "ObjectInfo.hpp"
#include "BadAss.hpp"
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
const string BACKGROUND_PATH = "BackGround.png";
const string BACKGROUND_SUN_PATH = "Final_Sun3.png";
const string FONT_PATH = "ARIALBD.TTF";
const int EACH_SUN_SCORE = 50;
const Vector2f BACKGROUND_SUN_IMAGE_SIZE = {0.16 , 0.16};
const Vector2f BACKGROUND_SUN_POSITION = {40, 5};
const Vector2f SCORE_POSITION = {140.f , 25.f};
const Vector2f SCORE_SIZE = {1.3 , 1.3};
const int EACH_FLOWER_SUN_SCORE = 25;


class Game {
public :
    void addSkinnyZombie(ObjectInfo _objectInfo);
    void addBadAssZombie(ObjectInfo _objectInfo);

    void makePeas(Vector2f startPosition , ObjectInfo _objectInfo);
    void makeIces(Vector2f startPosition , ObjectInfo _objectInfo);
    void makeSunFlowerSuns(Vector2f spawnPosition);

    void addPeaShooter(Vector2f spawnPosition , ObjectInfo _objectInfo);
    void addIceShooter(Vector2f spawnPosition , ObjectInfo _objectInfo);
    void addWallnut(Vector2f spawnPosition , ObjectInfo _objectInfo);
    void addSunFlower(Vector2f spawnPosition , ObjectInfo _objectInfo);

    bool checkIntersection(Pea* _pea , Skinny* _skinny);
    bool checkPeaAndBadAssIntersection(Pea* _pea , BadAss* _badAss);
    bool checkIceIntersection(Ice* _ice , Skinny* _skinny);
    bool checkIceAndBadAssIntersection(Ice* _ice , BadAss* _badAss);
    bool checkPeaShooterAndSkinnyIntersection(PeaShooter* _peaShooter , Skinny* _skinny);
    bool checkPeaShooterAndBadAssIntersection(PeaShooter* _peaShooter , BadAss* _badAss);
    bool checkIceShooterAndSkinnyIntersection(IceShooter* _iceShooter , Skinny* _skinny);
    bool checkIceShooterAndBadAssIntersection(IceShooter* _iceShooter , BadAss* _badAss);
    bool checkWallnutAndSkinnyIntersection(Wallnut* _wallnut , Skinny* _skinny);
    bool checkWallnutAndBadAssIntersection(Wallnut* _wallnut , BadAss* _badAss);
    bool checkSunFlowerAndSkinnyIntersection(SunFlower* _sunFlower , Skinny* _skinny);
    bool checkSunFlowerAndBadAssIntersection(SunFlower* _sunFlower , BadAss* _badAss);

    void handleIntersection(ObjectInfo _objectInfo);
    void handlePeaAndBadAssIntersection(ObjectInfo _objectInfo);
    void handleIceIntersection(ObjectInfo _objectInfo);
    void handleIceAndBadAssIntersection(ObjectInfo _objectInfo);
    void handlePeaShooterAndSkinnyIntersection(ObjectInfo _objectInfo);
    void handleIceShooterAndSkinnyIntersection(ObjectInfo _objectInfo);
    void handleWallnutAndSkinnyIntersection(ObjectInfo _objectInfo);
    void handleSunFlowerAndSkinnyIntersection(ObjectInfo _objectInfo);
    void handlePeaShooterAndBadAssIntersection(ObjectInfo _objectInfo);
    void handleIceShooterAndBadAssIntersection(ObjectInfo _objectInfo);
    void handleWallnutAndBadAssIntersection(ObjectInfo _objectInfo);
    void handleSunFlowerAndBadAssIntersection(ObjectInfo _objectInfo);

    void eraseDeadPlants();
    void fixEngagedZombies(Skinny* _skinny);

    void handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler , ObjectInfo _objectInfo);
    void handleIceDragAndDrop(RenderWindow& _window , IceHandler* _iceHandler , ObjectInfo _objectInfo);
    void handleWallnutDragAndDrop(RenderWindow& _window , WallnutHandler* _wallnutHandler , ObjectInfo _objectInfo);   
    void handleSunFlowerDragAndDrop(RenderWindow& _window , SunFlowerHandler* _sunFlowerHandler , ObjectInfo _objectInfo);   

    void handleCancelDrag(IconHandler* _iconHandler);
    void handleIceCancelDrag(IceHandler* _iceHandler);
    void handleWallnutCancelDrag(WallnutHandler* _wallnutHandler);
    void handleSunFlowerCancelDrag(SunFlowerHandler* _sunFlowerHandler);

    bool gameOverStat(){return gameOver;}
    void updateAndDraw(RenderWindow& window , Time& elapsed , Time& sunSpawnTime ,Time& skinnyAnimationTime , Time& badAssAnimationTime , ObjectInfo _objectInfo , int& skinnyCounter , Time& totalTime);
    void run();
    bool isInGameScreen(Vector2f mousePosition);
    void addSun(ObjectInfo _objectInfo);
    void drawScore(RenderWindow& window);
private :
    vector<Skinny*> allSkinnies;
    vector<BadAss*> allBadAss;
    vector<PeaShooter*> allPeaShooters;
    vector<Pea*> allPeas;
    vector<Sun*> allSuns;
    vector<Sun*> allFlowerSuns;
    vector<IceShooter*> allIceShooters;
    vector<Ice*> allIces;
    vector<Wallnut*> allWallnuts;
    vector<SunFlower*> allSunFlowers;
    Sprite backGroundImage;
    Clock movementClock;
    Clock sunClock;
    Clock skinnyAnimationClock;
    Clock badAssAnimationClock;
    Clock totalClock;
    Sprite backGroundSunImage;
    Text scoreText;
    bool gameOver = false;
    int score = 0;
};