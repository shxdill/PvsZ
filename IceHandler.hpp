#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const int ICE_SPAWN_COOLDOWN_MILI_SECONDS = 5000;
const Vector2f ICE_SHOOTER_ICON_POSITION = {50 , 200};
const Vector2f ICE_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string ICE_SHOOTER_ICON_PATH = "IceShooter_Icon.png";
const string ICE_SHOOTER_GRAY_ICON_PATH = "IceShooter_GrayIcon.png";
const string ICE_SHOOTER_DRAGGING_ICON_PATH = "Ice_Shooter.png";
const int ICE_DRAG_MINIMUM_LENGHT = 15 ;
const int ICE_DRAG_MAXIMUM_LENGHT = 1080 ;
const int ICE_DRAG_MINIMUM_HEIGHT = 15 ;
const int ICE_DRAG_MAXIMUM_HEIGHT = 580 ; 
const int ICESHOOTER_COST_H = 150;

class IceHandler {
public:
    IceHandler();
    bool enoughMoney(int score);
    bool isSpawnAllowed();
    void drawIcon(RenderWindow& _window , int _score);
    void drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window);
    void isDragging() { isTagged = true; };
    void isNotDragging() { isTagged = false; }
    Sprite getIcon() { return iceShooterIcon; }
    bool getTaggedStatus() { return isTagged; }
    void resetTime();
    bool isInScreen(Vector2f position);
private:
    Sprite iceShooterIcon;
    Sprite iceShooterGrayIcon;
    Time elapsed;
    Clock respawnCooldown;
    Vector2f currentPosition;
    bool isTagged = false;
    int cost = ICESHOOTER_COST_H;
};