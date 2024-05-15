#include "IceHandler.hpp"


IceHandler::IceHandler(float _coolDown , int _cost)
{
    coolDown = _coolDown;
    cost = _cost;
}

bool IceHandler::enoughMoney(int score)
{
    return score >= cost;
}

bool IceHandler::isSpawnAllowed()
{
    elapsed = respawnCooldown.getElapsedTime();
    return elapsed.asMilliseconds() >= coolDown;
}

void IceHandler::drawPrice(RenderWindow& _window , Font _font)
{
    Text text;
    text.setFont(_font);
    text.setString(to_string(cost));
    text.setCharacterSize(ICE_SHOOTER_ICON_PRICE_SIZE);
    text.setFillColor(Color::Black);
    text.setPosition(ICE_SHOOTER_PRICE_POSITION);
    _window.draw(text);
}

void IceHandler::drawIcon(RenderWindow& _window , int _score)
{
    if(isSpawnAllowed() && enoughMoney(_score))
    {
        Texture _texture;
        _texture.loadFromFile(ICE_SHOOTER_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(ICE_SHOOTER_ICON_POSITION);
        iceShooterIcon = icon;
        _window.draw(icon);
    }
    else
    {
        Texture _texture;
        _texture.loadFromFile(ICE_SHOOTER_GRAY_ICON_PATH);
        Sprite icon(_texture);
        icon.setPosition(ICE_SHOOTER_ICON_POSITION);
        iceShooterGrayIcon = icon;
        _window.draw(icon);
    }
}

bool IceHandler::isInScreen(Vector2f position)
{
    return (position.x >= ICE_DRAG_MINIMUM_LENGHT && position.x <= ICE_DRAG_MAXIMUM_LENGHT && position.y >= ICE_DRAG_MINIMUM_HEIGHT && position.y <= ICE_DRAG_MAXIMUM_HEIGHT);
}

void IceHandler::drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window)
{
    if(isTagged)
    {   
        if (isInScreen(mousePosition))
        {
            currentPosition = mousePosition;
        }
        Texture _texture;
        _texture.loadFromFile(ICE_SHOOTER_DRAGGING_ICON_PATH);
        Sprite icon(_texture);
        icon.setOrigin(icon.getLocalBounds().width / 2.f, icon.getLocalBounds().height / 2.f);
        icon.setScale(ICE_DRAGGING_ITEM_SIZE);
        icon.setPosition(currentPosition);
        _window.draw(icon);
    }
}

void IceHandler::resetTime()
{
    elapsed = respawnCooldown.restart();
}