#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
#include "Skinny.hpp"
using namespace sf;
using namespace std;

const string GAME_TITLE = "plants vs zombies";
const unsigned int LENGTH = 1100;
const unsigned int WIDTH = 600;
const string BACKGROUND_PATH = "BackGround.png";
class Game {
public :
    void addSkinnyZombie();
    // void addBadAssZombie();
    void updateAndDraw(RenderWindow& window , Time& elapsed);
    void run();
private :
    vector <Skinny> allSkinnies;
    // vector <BadAss> allBadAss;
    Sprite backGroundImage;
    Clock movmentClock;
};