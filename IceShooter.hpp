#include "Plant.hpp"
#include <SFML/Graphics.hpp>
#include <string>

const std::string ICE_SHOOTER_IMAGE_PATH = "IceShooter.png";

class IceShooter : public Plant {
public :
    void drawIceShooter(RenderWindow& _window);
};