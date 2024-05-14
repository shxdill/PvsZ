#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <string>
using namespace sf;
using namespace std;

const string PEA_SHOOTER_IMAGE_PATH = "Images/Plants/PeaShooter/PeaShooter.png";
const string PEA_SHOOTER_FRAMES_PATH = "Images/Plants/PeaShooter/PeaShooter";
const string PEASHOOTER_SUFFIX = "_a.png";
const Vector2f PEA_SHOOTER_SIZE = {0.135 , 0.135};

class PeaShooter {
public :
    PeaShooter(Vector2f _position , float _hp , float _hitRate , int _cost);
    void drawPeaShooter(RenderWindow& _window);
    Vector2f getPosition();
    Time getElapsed() { return elapsed; }
    bool shootingAllowed();
    Sprite getSprite() { return _peaShooterSprite; }
    int getCost(){return cost; }
    void decHp(float hpCost);
    bool isDead();
private :
    Sprite  _peaShooterSprite;
    Vector2f position;
    std::vector <Texture> _allTextures;
    Time elapsed;
    Clock shootingCooldown;
    Clock animationClock;
    int cur_texture = 0 ;
    int cost;
    float hp;
    float hitRate;
};