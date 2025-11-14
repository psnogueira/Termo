#include "Game.hpp"

Game::Game(const sf::IntRect& gameBounds, const sf::Font& font) :
	_bounds(gameBounds),
	_font(font)
{
	unsigned int seed = std::chrono::system_clock::now().time_since_epoch().count();
}

Game::~Game()
{

}

void Game::update(const float deltaTime)
{

}

void Game::draw(sf::RenderWindow& renderWindow) const
{

}

void Game::handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick)
{

}

void Game::handleMouseMoved(const sf::Vector2i& mousePosition)
{

}

void Game::handleKeyPressed(const sf::Keyboard::Key key)
{

}

bool Game::shouldClose()
{
	return false;
}
