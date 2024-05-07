#include "Plant.hpp"
#include <SFML/Graphics.hpp>
#include <string>

const std::string PEA_SHOOTER_IMAGE_PATH = "PeaShooter.png";

class PeaShooter : public Plant {
public :
    void drawPeaShooter(RenderWindow& _window);
};