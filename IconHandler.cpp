#include "IconHandler.hpp"


IconHandler::IconHandler(float _coolDown , int _cost)
{
    coolDown = _coolDown;
    cost = _cost;
}

bool IconHandler::enoughMoney(int score)
{
    return score >= cost;
}

bool IconHandler::isSpawnAllowed()
{
    elapsed = respawnCooldown.getElapsedTime();
    return elapsed.asMilliseconds() >= coolDown;
}

void IconHandler::drawPrice(RenderWindow& _window , Font _font)
{
    Text text;
    text.setFont(_font);
    text.setString(to_string(cost));
    text.setCharacterSize(PEA_SHOOTER_ICON_PRICE_SIZE);
    text.setFillColor(Color::Black);
    text.setPosition(PEA_SHOOTER_PRICE_POSITION);
    _window.draw(text);
}

void IconHandler::drawIcon(RenderWindow& _window , int _score)
{
    if(isSpawnAllowed() && enoughMoney(_score))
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

bool IconHandler::isInScreen(Vector2f position)
{
    return (position.x >= DRAG_MINIMUM_LENGHT && position.x <= DRAG_MAXIMUM_LENGHT && position.y >= DRAG_MINIMUM_HEIGHT && position.y <= DRAG_MAXIMUM_HEIGHT);
}

void IconHandler::drawDraggingIcon(Vector2f mousePosition , RenderWindow& _window)
{
    if(isTagged)
    {   
        if (isInScreen(mousePosition))
        {
            currentPosition = mousePosition;
        }
        Texture _texture;
        _texture.loadFromFile(PEA_SHOOTER_DRAGGING_ICON_PATH);
        Sprite icon(_texture);
        icon.setOrigin(icon.getLocalBounds().width / 2.f, icon.getLocalBounds().height / 2.f);
        icon.setScale(DRAGGING_ITEM_SIZE);
        icon.setPosition(currentPosition);
        _window.draw(icon);
    }
}

void IconHandler::resetTime()
{
    elapsed = respawnCooldown.restart();
}