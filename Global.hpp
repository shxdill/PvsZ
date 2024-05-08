#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <random>
#include <chrono>
using namespace sf;
using namespace std;

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
const string BACKGROUND_PATH = "BackGround.png";
const string GAME_TITLE = "plants vs zombies";
const unsigned int LENGTH = 1100;
const unsigned int WIDTH = 600;
const int FPS = 60;
const unsigned int ZOMBIE_STARTING_LENGTH = 1000;
const int BADASS_SPAWN_TIME = 10000;
const int SKINNY_SPAWN_TIME = 1000;