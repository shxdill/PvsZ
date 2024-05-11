#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const int SPAWN_COOLDOWN_MILI_SECONDS = 5000;
const Vector2f PEA_SHOOTER_ICON_POSITION = {50 , 100};
const Vector2f DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string PEA_SHOOTER_ICON_PATH = "PeaShooter_Icon.png";
const string PEA_SHOOTER_GRAY_ICON_PATH = "PeaShooter_GrayIcon.png";
const string PEA_SHOOTER_DRAGGING_ICON_PATH = "PeaShooter.png";
const int DRAG_MINIMUM_LENGHT = 15 ;
const int DRAG_MAXIMUM_LENGHT = 1080 ;
const int DRAG_MINIMUM_HEIGHT = 15 ;
const int DRAG_MAXIMUM_HEIGHT = 580 ; 
const int PEASHOOTER_COST_H = 100;

class IconHandler {
public:
    IconHandler();
    bool isSpawnAllowed();
    void drawIcon(RenderWindow& _window , int _score);
    void drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window);
    void isDragging() { isTagged = true; };
    void isNotDragging() { isTagged = false; }
    Sprite getIcon() { return peaShooterIcon; }
    bool getTaggedStatus() { return isTagged; }
    void resetTime();
    bool isInScreen(Vector2f position);
    bool enoughMoney(int score);
private:
    Sprite peaShooterIcon;
    Sprite peaShooterGrayIcon;
    Time elapsed;
    Clock respawnCooldown;
    Vector2f currentPosition;
    bool isTagged = false;
    int cost = PEASHOOTER_COST_H;
};