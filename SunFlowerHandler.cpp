#include "SunFlowerHandler.hpp"


SunFlowerHandler::SunFlowerHandler(float _coolDown , int _cost)
{
    coolDown = _coolDown;
    cost = _cost;
}

bool SunFlowerHandler::enoughMoney(int score)
{
    return score >= cost ;
}

bool SunFlowerHandler::isSpawnAllowed()
{
    elapsed = respawnCooldown.getElapsedTime();
    return elapsed.asMilliseconds() >= coolDown;
}

void SunFlowerHandler::drawPrice(RenderWindow& _window , Font _font)
{
    Text text;
    text.setFont(_font);
    text.setString(to_string(cost));
    text.setCharacterSize(SUN_FLOWER_ICON_PRICE_SIZE);
    text.setFillColor(Color::Black);
    text.setPosition(SUN_FLOWER_PRICE_POSITION);
    _window.draw(text);
}


void SunFlowerHandler::drawIcon(RenderWindow& _window , int _score)
{
    if(isSpawnAllowed() && enoughMoney(_score))
    {
        Texture _texture;
        _texture.loadFromFile(SUN_FLOWER_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(SUN_FLOWER_ICON_POSITION);
        sunFlowerIcon = icon;
        _window.draw(icon);
    }
    else
    {
        Texture _texture;
        _texture.loadFromFile(SUN_FLOWER_GRAY_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(SUN_FLOWER_ICON_POSITION);
        sunFlowerGrayIcon = icon;
        _window.draw(icon);
    }
}

bool SunFlowerHandler::isInScreen(Vector2f position)
{
    return (position.x >= SUN_FLOWER_DRAG_MINIMUM_LENGHT && position.x <= SUN_FLOWER_DRAG_MAXIMUM_LENGHT && position.y >= SUN_FLOWER_DRAG_MINIMUM_HEIGHT && position.y <= SUN_FLOWER_DRAG_MAXIMUM_HEIGHT);
}

void SunFlowerHandler::drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window)
{
    if(isTagged)
    {   
        if (isInScreen(mousePosition))
        {
            currentPosition = mousePosition;
        }
        Texture _texture;
        _texture.loadFromFile(SUN_FLOWER_DRAGGING_ICON_PATH);
        Sprite icon(_texture);
        icon.setOrigin(icon.getLocalBounds().width / 2.f, icon.getLocalBounds().height / 2.f);
        icon.setScale(SUN_FLOWER_DRAGGING_ITEM_SIZE);
        icon.setPosition(currentPosition);
        _window.draw(icon);
    }
}

void SunFlowerHandler::resetTime()
{
    elapsed = respawnCooldown.restart();
}