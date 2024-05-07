#include "Plant.hpp"
#include <SFML/Graphics.hpp>
#include <string>

const std::string SUN_FLOWER_IMAGE_PATH = "Sun_Flower.png";

class SunFlower : public Plant {
public :
    void drawSunFlower(RenderWindow& _window);
};