#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const int WALLNUT_SPAWN_COOLDOWN_MILI_SECONDS = 5000;
const Vector2f WALLNUT_ICON_POSITION = {50 , 300};
const Vector2f WALLNUT_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string WALLNUT_ICON_PATH = "Wallnut_Icon.png";
const string WALLNUT_GRAY_ICON_PATH = "Wallnut_GrayIcon.png";
const string WALLNUT_DRAGGING_ICON_PATH = "Wallnut.png";
const int WALLNUT_DRAG_MINIMUM_LENGHT = 15 ;
const int WALLNUT_DRAG_MAXIMUM_LENGHT = 1080 ;
const int WALLNUT_DRAG_MINIMUM_HEIGHT = 15 ;
const int WALLNUT_DRAG_MAXIMUM_HEIGHT = 580 ;
const int WALLNUT_COST_H = 50;

class WallnutHandler {
public:
    WallnutHandler();
    bool isSpawnAllowed();
    void drawIcon(RenderWindow& _window , int _score);
    void drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window);
    void isDragging() { isTagged = true; };
    void isNotDragging() { isTagged = false; }
    Sprite getIcon() { return wallnutIcon; }
    bool getTaggedStatus() { return isTagged; }
    void resetTime();
    bool isInScreen(Vector2f position);
    bool enoughMoney(int score);
private:
    Sprite wallnutIcon;
    Sprite wallnutGrayIcon;
    Time elapsed;
    Clock respawnCooldown;
    Vector2f currentPosition;
    bool isTagged = false;
    int cost = WALLNUT_COST_H;
};