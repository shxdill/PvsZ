#include <SFML/Graphics.hpp>
#include <string>
using namespace sf;
using namespace std;

const string BACKGROUND_PATH = "BackGround.png";
const string GAME_TITLE = "plants vs zombies";
const unsigned int LENGTH = 1100;
const unsigned int WIDTH = 600;
const int FPS = 60;

class Game {
public :
    Game();
    void drawBackGround();
protected :
    RenderWindow window;
private :

};