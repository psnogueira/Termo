#pragma once
#include <SFML\Graphics.hpp>

/*
* @class WindowInterface
* @brief Base class for all window interfaces in the application.
*/
class WindowInterface
{
public:
	WindowInterface(sf::IntRect bounds) : _bounds(bounds), _isEnabled(true) {};
	virtual ~WindowInterface() = default;

protected:
	sf::IntRect _bounds;
	bool _isEnabled = false;
};