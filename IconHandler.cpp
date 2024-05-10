#include "IconHandler.hpp"


IconHandler::IconHandler() {}

bool IconHandler::isSpawnAllowed()
{
    elapsed = respawnCooldown.getElapsedTime();
    return elapsed.asMilliseconds() >= SPAWN_COOLDOWN_MILI_SECONDS;
}

void IconHandler::drawIcon(RenderWindow& _window)
{
    if(isSpawnAllowed())
    {
        Texture _texture;
        _texture.loadFromFile(PEA_SHOOTER_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(PEA_SHOOTER_ICON_POSITION);
        peaShooterIcon = icon;
        _window.draw(icon);
    }
    else
    {
        Texture _texture;
        _texture.loadFromFile(PEA_SHOOTER_GRAY_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(PEA_SHOOTER_ICON_POSITION);
        peaShooterGrayIcon = icon;
        _window.draw(icon);
    }
}

void IconHandler::drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window)
{
    if(isTagged)
    {
        Texture _texture;
        _texture.loadFromFile(PEA_SHOOTER_DRAGGING_ICON_PATH);
        Sprite icon(_texture);
        icon.setOrigin(icon.getLocalBounds().width / 2.f, icon.getLocalBounds().height / 2.f);
        icon.setScale(DRAGGING_ITEM_SIZE);
        icon.setPosition(mousePosition);
        _window.draw(icon);
    }
}

void IconHandler::resetTime()
{
    elapsed = respawnCooldown.restart();
}