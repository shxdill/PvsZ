#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const Vector2f SUN_FLOWER_ICON_POSITION = {50 , 400};
const Vector2f SUN_FLOWER_PRICE_POSITION = {110 , 428};
const Vector2f SUN_FLOWER_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string SUN_FLOWER_ICON_PATH = "Images/Icons/SunFlower_Icon.png";
const string SUN_FLOWER_GRAY_ICON_PATH = "Images/Icons/SunFlower_GrayIcon.png";
const string SUN_FLOWER_DRAGGING_ICON_PATH = "Images/Plants/SunFlower/Sun_Flower.png";
const int SUN_FLOWER_DRAG_MINIMUM_LENGHT = 15 ;
const int SUN_FLOWER_DRAG_MAXIMUM_LENGHT = 1080 ;
const int SUN_FLOWER_DRAG_MINIMUM_HEIGHT = 15 ;
const int SUN_FLOWER_DRAG_MAXIMUM_HEIGHT = 580 ;
const int SUN_FLOWER_ICON_PRICE_SIZE = 19; 


class SunFlowerHandler {
public:
    SunFlowerHandler(float _coolDown , int _cost);
    bool isSpawnAllowed();
    void drawPrice(RenderWindow& _window , Font _font);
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
    int cost;
    float coolDown;
};