#include "Game.hpp"
#include "TermoWindowOne.hpp"
#include "PostGameWindow.hpp"
#include <iostream>

#define SAVE_FILE_PATH "../Saves/save.dat"

Game::Game(const sf::IntRect& gameBounds, const sf::Font& font) :
	_bounds(gameBounds),
	_font(font)
{
	unsigned int seed = std::chrono::system_clock::now().time_since_epoch().count();
	_randomEngine = std::default_random_engine(seed);
	_gameData = std::make_unique<GameData>(_randomEngine);
	_playerData = std::make_unique<PlayerData>(SAVE_FILE_PATH);

	_gameShouldClose = false;
	_activeInterface = nullptr;
	_activeOverlay = nullptr;

	_activeInterface = new TermoWindowOne(gameBounds, font, _gameData->getRandomWord());
}

Game::~Game()
{
	// Mannually delete active interface when swapping games.
	if (_activeInterface != nullptr) {
		delete _activeInterface;
	}
}

// TODO: Simplify this function later by changing the raw pointers to unique pointers.
void Game::update(const float deltaTime)
{
	// Overlay (stop checking interface when overlay is active).
	if (_activeOverlay != nullptr) {
		_activeOverlay->update(deltaTime);

		// RESTART
		if (_activeOverlay->getResultState() == WindowResultStates::RESTART) {
			delete _activeOverlay;
			_activeOverlay = nullptr;
			delete _activeInterface;
			_activeInterface = new TermoWindowOne(_bounds, _font, _gameData->getRandomWord());
		}
		// QUIT
		else if (_activeOverlay->getResultState() == WindowResultStates::QUIT) {
			this->_gameShouldClose = true;
		}
	}
	// Interface.
	else if (_activeInterface != nullptr) {
		_activeInterface->update(deltaTime);

		// GAME_END
		if (_activeInterface->getResultState() == WindowResultStates::GAME_END && _activeOverlay == nullptr) {
			auto guessGrid = dynamic_cast<TermoWindowOne*>(_activeInterface)->getGuessGrid();
			auto rules = guessGrid.getRules();
			std::string solution = guessGrid.getSolutionWord();
			if (guessGrid.isSolved()) {
				_playerData->recordWin(rules.size() - 1); // TODO: mudar o nome do parametro dessa função.
			}
			else {
				_playerData->recordLoss();
			}
			_activeOverlay = new PostGameWindow(_bounds, _font, solution, guessGrid.isSolved(), rules.size(), _playerData, guessGrid.getShareString());
		}
	}
}

void Game::draw(sf::RenderWindow& renderWindow) const
{
	// First draw interface, then overlay on top.
	if (_activeInterface != nullptr) {
		_activeInterface->draw(renderWindow);
	}

	if (_activeOverlay != nullptr) {
		_activeOverlay->draw(renderWindow);
	}
}

void Game::handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick)
{
	// If the overlay is active, only send events to it.
	if (_activeOverlay != nullptr) {
		_activeOverlay->handleMousePressed(mousePosition, isLeftClick);
	}
	else if (_activeInterface != nullptr) {
		_activeInterface->handleMousePressed(mousePosition, isLeftClick);
	}
}

void Game::handleMouseMoved(const sf::Vector2i& mousePosition)
{
	// If the overlay is active, only send events to it.
	if (_activeOverlay != nullptr) {
		_activeOverlay->handleMouseMoved(mousePosition);
	}
	else if (_activeInterface != nullptr) {
		_activeInterface->handleMouseMoved(mousePosition);
	}
}

void Game::handleKeyPressed(const sf::Keyboard::Key key)
{
	// If the overlay is active, only send events to it.
	if (_activeOverlay != nullptr) {
		_activeOverlay->handleKeyPressed(key);
	}
	else if (_activeInterface != nullptr) {
		_activeInterface->handleKeyPressed(key);
	}
}

bool Game::shouldClose()
{
	return _gameShouldClose;
}