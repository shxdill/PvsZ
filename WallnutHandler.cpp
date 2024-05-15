#include "WallnutHandler.hpp"



WallnutHandler::WallnutHandler(float _coolDown , int _cost)
{
    coolDown = _coolDown;
    cost = _cost;
}

bool WallnutHandler::enoughMoney(int _score)
{
    return _score >= cost;
}

bool WallnutHandler::isSpawnAllowed()
{
    elapsed = respawnCooldown.getElapsedTime();
    return elapsed.asMilliseconds() >= coolDown;
}

void WallnutHandler::drawPrice(RenderWindow& _window , Font _font)
{
    Text text;
    text.setFont(_font);
    text.setString(to_string(cost));
    text.setCharacterSize(WALLNUT_ICON_PRICE_SIZE);
    text.setFillColor(Color::Black);
    text.setPosition(WALLNUT_PRICE_POSITION);
    _window.draw(text);
}


void WallnutHandler::drawIcon(RenderWindow& _window , int _score)
{
    if(isSpawnAllowed() && enoughMoney(_score))
    {
        Texture _texture;
        _texture.loadFromFile(WALLNUT_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(WALLNUT_ICON_POSITION);
        wallnutIcon = icon;
        _window.draw(icon);
    }
    else
    {
        Texture _texture;
        _texture.loadFromFile(WALLNUT_GRAY_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(WALLNUT_ICON_POSITION);
        wallnutGrayIcon = icon;
        _window.draw(icon);
    }
}

bool WallnutHandler::isInScreen(Vector2f position)
{
    return (position.x >= WALLNUT_DRAG_MINIMUM_LENGHT && position.x <= WALLNUT_DRAG_MAXIMUM_LENGHT && position.y >= WALLNUT_DRAG_MINIMUM_HEIGHT && position.y <= WALLNUT_DRAG_MAXIMUM_HEIGHT);
}

void WallnutHandler::drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window)
{
    if(isTagged)
    {   
        if (isInScreen(mousePosition))
        {
            currentPosition = mousePosition;
        }
        Texture _texture;
        _texture.loadFromFile(WALLNUT_DRAGGING_ICON_PATH);
        Sprite icon(_texture);
        icon.setOrigin(icon.getLocalBounds().width / 2.f, icon.getLocalBounds().height / 2.f);
        icon.setScale(WALLNUT_DRAGGING_ITEM_SIZE);
        icon.setPosition(currentPosition);
        _window.draw(icon);
    }
}

void WallnutHandler::resetTime()
{
    elapsed = respawnCooldown.restart();
}