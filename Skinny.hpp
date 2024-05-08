#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <SFML/Audio.hpp>
#include <string>
#include <vector>
#include <random>
#include <chrono>
#include "Zombie.hpp"
using namespace sf;
using namespace std;

const string  SKINNY_ZOMBIE_PATH = "Final_Regular.png";
const unsigned int WIDTH = 600;
const unsigned int ZOMBIE_STARTING_LENGTH = 1000;

mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());


class Skinny : public Zombie
{
public :
    Skinny( double _speed);
    void update(Skinny& self);
    double X_PosGetter(){return X_Pos;}
    void X_PosSetter(double _X_Pos){X_Pos = _X_Pos;}
    double Y_PosGetter(){return Y_Pos;}
private:
    void addZombie(vector<Zombie>& allZombies);
    double X_Pos;
    double Y_Pos;
};