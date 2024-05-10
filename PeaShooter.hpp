#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
using namespace sf;

const std::string PEA_SHOOTER_IMAGE_PATH = "PeaShooter.png";
const int PEA_SHOOTING_COOLDOWN = 2500;
const Vector2f PEA_SHOOTER_SIZE = {0.135 , 0.135};

class PeaShooter {
public :
    PeaShooter(Vector2f _position);
    void drawPeaShooter(RenderWindow& _window);
    Vector2f getPosition();
    Time getElapsed() { return elapsed; }
    bool shootingAllowed();
    Sprite getSprite() { return _peaShooterSprite; }
private :
    Sprite  _peaShooterSprite;
    Vector2f position;
    Time elapsed;
    Clock shootingCooldown;
};