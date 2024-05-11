#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const int SUN_FLOWER_SPAWN_COOLDOWN_MILI_SECONDS = 5000;
const Vector2f SUN_FLOWER_ICON_POSITION = {50 , 400};
const Vector2f SUN_FLOWER_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string SUN_FLOWER_ICON_PATH = "SunFlower_Icon.png";
const string SUN_FLOWER_GRAY_ICON_PATH = "SunFlower_GrayIcon.png";
const string SUN_FLOWER_DRAGGING_ICON_PATH = "Sun_Flower.png";
const int SUN_FLOWER_DRAG_MINIMUM_LENGHT = 15 ;
const int SUN_FLOWER_DRAG_MAXIMUM_LENGHT = 1080 ;
const int SUN_FLOWER_DRAG_MINIMUM_HEIGHT = 15 ;
const int SUN_FLOWER_DRAG_MAXIMUM_HEIGHT = 580 ;
const int SUNFLOWER_COST_H = 50;

class SunFlowerHandler {
public:
    SunFlowerHandler();
    bool isSpawnAllowed();
    void drawIcon(RenderWindow& _window , int _score);
    void drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window);
    void isDragging() { isTagged = true; };
    void isNotDragging() { isTagged = false; }
    Sprite getIcon() { return sunFlowerIcon; }
    bool getTaggedStatus() { return isTagged; }
    void resetTime();
    bool isInScreen(Vector2f position);
    bool enoughMoney(int score);
private:
    Sprite sunFlowerIcon;
    Sprite sunFlowerGrayIcon;
    Time elapsed;
    Clock respawnCooldown;
    Vector2f currentPosition;
    bool isTagged = false;
    int cost = SUNFLOWER_COST_H;
};