#include <SFML/Graphics.hpp>
#include <iostream>
using namespace sf;
using namespace std;

const Vector2f ICE_SHOOTER_ICON_POSITION = {50 , 200};
const Vector2f ICE_SHOOTER_PRICE_POSITION = {110 , 228};
const Vector2f ICE_DRAGGING_ITEM_SIZE = {0.135 , 0.135};
const string ICE_SHOOTER_ICON_PATH = "Images/Icons/IceShooter_Icon.png";
const string ICE_SHOOTER_GRAY_ICON_PATH = "Images/Icons/IceShooter_GrayIcon.png";
const string ICE_SHOOTER_DRAGGING_ICON_PATH = "Images/Plants/IceShooter/Ice_Shooter.png";
const int ICE_DRAG_MINIMUM_LENGHT = 15 ;
const int ICE_DRAG_MAXIMUM_LENGHT = 1080 ;
const int ICE_DRAG_MINIMUM_HEIGHT = 15 ;
const int ICE_DRAG_MAXIMUM_HEIGHT = 580 ; 
const int ICE_SHOOTER_ICON_PRICE_SIZE = 19;

class IceHandler {
public:
    IceHandler(float _coolDown , int _cost);
    bool enoughMoney(int score);
    bool isSpawnAllowed();
    void drawPrice(RenderWindow& _window , Font _font);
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
    int cost;
    float coolDown;
};