#include "Plant.hpp"
#include <SFML/Graphics.hpp>
#include <string>

const std::string ZOMBIE_HOLDER_IMAGE_PATH = "Zombie_Holder.png";

class ZombieHolder : public Plant {
public :
    void drawZombieHolder(RenderWindow& _window);
};