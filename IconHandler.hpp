#include <SFML/Graphics.hpp>
#include <string>
#include <iostream>
using namespace sf;
using namespace std;

const Vector2f PEA_SHOOTER_ICON_POSITION = {50 , 100};
const Vector2f PEA_SHOOTER_PRICE_POSITION = {110 , 128};
const Vector2f DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string PEA_SHOOTER_ICON_PATH = "Images/Icons/PeaShooter_Icon.png";
const string PEA_SHOOTER_GRAY_ICON_PATH = "Images/Icons/PeaShooter_GrayIcon.png";
const string PEA_SHOOTER_DRAGGING_ICON_PATH = "Images/Plants/PeaShooter/PeaShooter.png";
const int DRAG_MINIMUM_LENGHT = 15 ;
const int DRAG_MAXIMUM_LENGHT = 1080 ;
const int DRAG_MINIMUM_HEIGHT = 15 ;
const int DRAG_MAXIMUM_HEIGHT = 580 ;
const int PEA_SHOOTER_ICON_PRICE_SIZE = 19; 

class IconHandler {
public:
    IconHandler(float _coolDown , int _cost);
    bool isSpawnAllowed();
    void drawPrice(RenderWindow& _window , Font _font);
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
    int cost;
    float coolDown;
};