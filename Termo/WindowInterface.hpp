#pragma once
#include <SFML\Graphics.hpp>

enum WindowResultStates
{
	NONE,
	GAME_END,
	RESTART,
	MENU,
	QUIT
};

/*
* @class WindowInterface
* @brief Base class for all window interfaces in the application.
*/
class WindowInterface
{
public:
	WindowInterface(sf::IntRect bounds) : _bounds(bounds), _isEnabled(true) {};
	virtual ~WindowInterface() = default;

	virtual void update(const float deltaTime) = 0;
	virtual void draw(sf::RenderWindow& renderWindow) const = 0;

	virtual void handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick) {};
	virtual void handleMouseMoved(const sf::Vector2i& mousePosition) {};
	virtual void handleKeyPressed(const sf::Keyboard::Key key) {};

	virtual WindowResultStates getResultState() const { return WindowResultStates::NONE; };

protected:
	sf::IntRect _bounds;
	bool _isEnabled = false;
};