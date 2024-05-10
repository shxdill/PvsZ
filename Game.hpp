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
const unsigned int LENGTH = 1100;
const unsigned int WIDTH = 600;
const string BACKGROUND_PATH = "BackGround.png";


class Game {
public :
    void addSkinnyZombie();
    void makePeas(Vector2f startPosition);
    void addPeaShooter(Vector2f spawnPosition);
    bool checkIntersection(Pea* _pea , Skinny* _skinny);
    void handleIntersection();
    void updateAndDraw(RenderWindow& window , Time& elapsed);
    void handleDragAndDrop(RenderWindow& _window , IconHandler& _iconHandler);
    void handleCancelDrag(IconHandler& _iconHandler);
    void run();
private :
    vector<Skinny*> allSkinnies;
    vector<PeaShooter*> allPeaShooters;
    vector<Pea*> allPeas;
    Sprite backGroundImage;
    Clock movementClock;
};