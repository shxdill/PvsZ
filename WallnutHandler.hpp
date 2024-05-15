#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const Vector2f WALLNUT_ICON_POSITION = {50 , 300};
const Vector2f WALLNUT_PRICE_POSITION = {110 , 328};
const Vector2f WALLNUT_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string WALLNUT_ICON_PATH = "Images/Icons/Wallnut_Icon.png";
const string WALLNUT_GRAY_ICON_PATH = "Images/Icons/Wallnut_GrayIcon.png";
const string WALLNUT_DRAGGING_ICON_PATH = "Images/Plants/Wallnut/Wallnut.png";
const int WALLNUT_DRAG_MINIMUM_LENGHT = 15 ;
const int WALLNUT_DRAG_MAXIMUM_LENGHT = 1080 ;
const int WALLNUT_DRAG_MINIMUM_HEIGHT = 15 ;
const int WALLNUT_DRAG_MAXIMUM_HEIGHT = 580 ;
const int WALLNUT_ICON_PRICE_SIZE = 19; 

class WallnutHandler {
public:
    WallnutHandler(float _coolDown , int _cost);
    bool isSpawnAllowed();
    void drawPrice(RenderWindow& _window , Font _font);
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
    int cost;
    float coolDown;
};