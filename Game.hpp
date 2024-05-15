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
const int PLANT_SPAWN_MAXIMUM_LENGHT = 962;
const int PLANT_SPAWN_MINIMUM_HEIGHT = 85;
const int PLANT_SPAWN_MAXIMUM_HEIGHT = 566;
const int SKINNY_SPAWN_COOLDOWN_IN_MILISECODNS = 5000;
const int BADASS_SPAWN_STARTING_TIME = 30;
const int SKINNY_PER_BADASS = 3;
const int NO_SKINNY = 0;
const int NO_ZOMBIES = 0;
const string BACKGROUND_PATH = "Images/Screens/BackGround.png";
const string BACKGROUND_SUN_PATH = "Images/Screens/Final_Sun3.png";
const string GAME_OVER_SCREEN_PATH = "Images/Screens/GameOver.png";
const Vector2f GAME_OVER_SCREEN_SIZE = {1.2 , 0.98};
const string FONT_PATH = "ARIALBD.TTF";
const string MUSIC_PATH = "musicAndSounds/song.ogg";
const int MUSIC_VOLUME = 50;
const string VICTORY_SCREEN_PATH = "Images/Screens/Final_Victory.png";
const int EACH_SUN_SCORE = 50;
const Vector2f BACKGROUND_SUN_IMAGE_SIZE = {0.16 , 0.16};
const Vector2f BACKGROUND_SUN_POSITION = {40, 5};
const Vector2f SCORE_POSITION = {140.f , 25.f};
const Vector2f SCORE_SIZE = {1.3 , 1.3};
const Vector2f VICTORY_SPRITE_POSITION = { -30.f , 0.f};
const Vector2f VICTORY_SPRITE_SIZE = {1.05 , 1.05};
const int BEFORE_VICTORY_SLEEP_TIME = 1500;
const int EACH_FLOWER_SUN_SCORE = 25;
const int SCORE_TEXT_SIZE = 24;
const int FRAME_RATE_LIMIT = 60;
const int GAME_OVER_SLEEP_TIME = 500;
const int PUTTING_GAME_OVER_SCREEN_ON_CENTER = 0;

const float DEFENDER_LINE_ONE_MINIMUM_HEIGHT = 85;
const float DEFENDER_LINE_TWO_MINIMUM_HEIGHT = 181.2;
const float DEFENDER_LINE_THREE_MINIMUM_HEIGHT = 277.4;
const float DEFENDER_LINE_FOUR_MINIMUM_HEIGHT = 373.6;
const float DEFENDER_LINE_FIVE_MINIMUM_HEIGHT = 469.8;

const float DEFENDER_LINE_ONE_MAXIMUM_HEIGHT = 181.2; 
const float DEFENDER_LINE_TWO_MAXIMUM_HEIGHT = 277.4;
const float DEFENDER_LINE_THREE_MAXIMUM_HEIGHT = 373.6;
const float DEFENDER_LINE_FOUR_MAXIMUM_HEIGHT = 469.8;
const float DEFENDER_LINE_FIVE_MAXIMUM_HEIGHT = 566;

const float DEFENDER_LINE_ONE_CENTER_HEIGHT = 123.1;
const float DEFENDER_LINE_TWO_CENTER_HEIGHT = 229.3;
const float DEFENDER_LINE_THREE_CENTER_HEIGHT = 325.5;
const float DEFENDER_LINE_FOUR_CENTER_HEIGHT = 421.7;
const float DEFENDER_LINE_FIVE_CENTER_HEIGHT = 517.9;

const float DEFENDER_COL_ONE_MINIMUM_HEGHT = 260;
const float DEFENDER_COL_TWO_MINIMUM_HEGHT = 338;
const float DEFENDER_COL_THREE_MINIMUM_HEGHT = 416;
const float DEFENDER_COL_FOUR_MINIMUM_HEGHT = 494;
const float DEFENDER_COL_FIVE_MINIMUM_HEGHT = 572;
const float DEFENDER_COL_SIX_MINIMUM_HEGHT = 650;
const float DEFENDER_COL_SEVEN_MINIMUM_HEGHT = 728;
const float DEFENDER_COL_EIGHT_MINIMUM_HEGHT = 806;
const float DEFENDER_COL_NINE_MINIMUM_HEGHT = 884;

const float DEFENDER_COL_ONE_MAXIMUM_HEGHT = 338;
const float DEFENDER_COL_TWO_MAXIMUM_HEGHT = 416;
const float DEFENDER_COL_THREE_MAXIMUM_HEGHT = 494;
const float DEFENDER_COL_FOUR_MAXIMUM_HEGHT = 572;
const float DEFENDER_COL_FIVE_MAXIMUM_HEGHT = 650;
const float DEFENDER_COL_SIX_MAXIMUM_HEGHT = 728;
const float DEFENDER_COL_SEVEN_MAXIMUM_HEGHT = 806;
const float DEFENDER_COL_EIGHT_MAXIMUM_HEGHT = 884;
const float DEFENDER_COL_NINE_MAXIMUM_HEGHT = 962;

const float DEFENDER_COL_ONE_CENTER_HEIGHT = 299;
const float DEFENDER_COL_TWO_CENTER_HEIGHT = 377;
const float DEFENDER_COL_THREE_CENTER_HEIGHT = 455;
const float DEFENDER_COL_FOUR_CENTER_HEIGHT = 533;
const float DEFENDER_COL_FIVE_CENTER_HEIGHT = 611;
const float DEFENDER_COL_SIX_CENTER_HEIGHT = 689;
const float DEFENDER_COL_SEVEN_CENTER_HEIGHT = 767;
const float DEFENDER_COL_EIGHT_CENTER_HEIGHT = 845;
const float DEFENDER_COL_NINE_CENTER_HEIGHT = 943;

const float GAME_OVER_LIMIT_LINE = 260;

class Game {
public :
    void addSkinnyZombie(ObjectInfo _objectInfo);
    void addBadAssZombie(ObjectInfo _objectInfo);

    void makePeas(Vector2f startPosition , ObjectInfo _objectInfo);
    void makeIces(Vector2f startPosition , ObjectInfo _objectInfo);
    void makeSunFlowerSuns(Vector2f spawnPosition);

    bool positionIsLineOne(Vector2f _position);
    bool positionIsLineTwo(Vector2f _position);
    bool positionIsLineThree(Vector2f _position);
    bool positionIsLineFour(Vector2f _position);
    bool positionIsLineFive(Vector2f _position);

    bool positionIsColOne(Vector2f _position);
    bool positionIsColTwo(Vector2f _position);
    bool positionIsColThree(Vector2f _position);
    bool positionIsColFour(Vector2f _position);
    bool positionIsColFive(Vector2f _position);
    bool positionIsColSix(Vector2f _position);
    bool positionIsColSeven(Vector2f _position);
    bool positionIsColEight(Vector2f _position);
    bool positionIsColNine(Vector2f _position);

    bool positionIsFull(Vector2f _position);
    void fixDenfenderPosition(Vector2f& _position);

    bool addPeaShooter(Vector2f spawnPosition , ObjectInfo _objectInfo);
    bool addIceShooter(Vector2f spawnPosition , ObjectInfo _objectInfo);
    bool addWallnut(Vector2f spawnPosition , ObjectInfo _objectInfo);
    bool addSunFlower(Vector2f spawnPosition , ObjectInfo _objectInfo);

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
    void eraseOutBoxPea();

    void handleDragAndDrop(RenderWindow& _window , IconHandler* _iconHandler , ObjectInfo _objectInfo);
    void handleIceDragAndDrop(RenderWindow& _window , IceHandler* _iceHandler , ObjectInfo _objectInfo);
    void handleWallnutDragAndDrop(RenderWindow& _window , WallnutHandler* _wallnutHandler , ObjectInfo _objectInfo);   
    void handleSunFlowerDragAndDrop(RenderWindow& _window , SunFlowerHandler* _sunFlowerHandler , ObjectInfo _objectInfo);   

    void handleCancelDrag(IconHandler* _iconHandler);
    void handleIceCancelDrag(IceHandler* _iceHandler);
    void handleWallnutCancelDrag(WallnutHandler* _wallnutHandler);
    void handleSunFlowerCancelDrag(SunFlowerHandler* _sunFlowerHandler);

    bool gameOverStat(){return gameOver;}
    void updateAndDraw(RenderWindow& window , Time& elapsed , Time& sunSpawnTime ,Time& skinnyAnimationTime , Time& badAssAnimationTime , ObjectInfo& _objectInfo , int& skinnyCounter , Time& totalTime , int& zombieCounter , int& round);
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