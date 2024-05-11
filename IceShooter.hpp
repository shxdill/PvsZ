#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
using namespace sf;

const std::string ICE_SHOOTER_IMAGE_PATH = "Ice_Shooter.png";
const int ICE_SHOOTING_COOLDOWN = 2500;
const Vector2f ICE_SHOOTER_SIZE = {0.135 , 0.135};

class IceShooter {
public :
    IceShooter(Vector2f _position);
    void drawIceShooter(RenderWindow& _window);
    Vector2f getPosition();
    Time getElapsed() { return elapsed; }
    bool shootingAllowed();
    Sprite getSprite() { return _iceShooterSprite; }
private :
    Sprite _iceShooterSprite;
    Vector2f position;
    Time elapsed;
    Clock shootingCooldown;
};