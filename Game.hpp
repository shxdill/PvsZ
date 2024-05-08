#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
#include "Zombie.hpp"
using namespace sf;
using namespace std;

const string GAME_TITLE = "plants vs zombies";
const unsigned int LENGTH = 1100;
const unsigned int WIDTH = 600;
const string BACKGROUND_PATH = "BackGround.png";

class Game {
public :
    void update(RenderWindow& window);
    void run();
private :
    vector<Zombie> allZombies;
    Sprite backGroundImage;
};