#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <string>
using namespace std;
using namespace sf;

const Vector2f ICE_SHOOTER_SIZE = {0.1 , 0.1};
const string ICESHOOTER_FRMAES_PATH = "Images/Plants/IceShooter/icepShooter";
const string ICESHOOTER_SUFFIX = "_prev_ui.png";
const int NUM_OF_ICE_SHOOTER_TEXTURES = 8;
const int ICE_SHOOTER_ANIMATION_FRAME_RATE = 600;

class IceShooter {
public :
    IceShooter(Vector2f _position , float _hp , float _hitRate , int _cost);
    void drawIceShooter(RenderWindow& _window);
    Vector2f getPosition();
    Time getElapsed() { return elapsed; }
    bool shootingAllowed();
    Sprite getSprite() { return _iceShooterSprite; }
    int getCost() { return cost; }
    void decHp(float hpCost);
    bool isDead();
private :
    std::vector<Texture> _allTextures;
    Sprite _iceShooterSprite;
    Vector2f position;
    Time elapsed;
    Clock shootingCooldown;
    Clock animationClock;
    int cur_texture = 0;
    int cost;
    float hp;
    float hitRate;
};