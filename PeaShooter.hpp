#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
using namespace sf;

const std::string PEA_SHOOTER_IMAGE_PATH = "PeaShooter.png";
const int PEA_SHOOTING_COOLDOWN = 2500;
const Vector2f PEA_SHOOTER_SIZE = {0.135 , 0.135};
const int PEASHOOTER_COST = 100;

class PeaShooter {
public :
    PeaShooter(Vector2f _position , float _hp);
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
    Time elapsed;
    Clock shootingCooldown;
    int cost = PEASHOOTER_COST;
    float hp;
};