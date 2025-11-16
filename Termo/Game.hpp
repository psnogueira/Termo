#pragma once
#include "WindowInterface.hpp"
#include <random>
#include "GameData.hpp"
#include "PlayerData.hpp"

/*
* @class Game
* @brief Manages instances of the game window.
*/
class Game
{
public:
	Game(const sf::IntRect& gameBounds, const sf::Font& font);
	virtual ~Game();

	void update(const float deltaTime);
	void draw(sf::RenderWindow& renderWindow) const;

	// Handles passing events on to the active interface.
	void handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick);
	void handleMouseMoved(const sf::Vector2i& mousePosition);
	void handleKeyPressed(const sf::Keyboard::Key key);

	bool shouldClose();
private:
	// Bounds of the game window.
	const sf::IntRect _bounds;
	const sf::Font& _font;

	std::default_random_engine _randomEngine;

	WindowInterface* _activeInterface;
	WindowInterface* _activeOverlay;

	std::unique_ptr<GameData> _gameData;
	std::unique_ptr<PlayerData> _playerData;

	bool _gameShouldClose;
};