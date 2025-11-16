#include "PostGameWindow.hpp"

PostGameWindow::PostGameWindow(
	sf::IntRect bounds,
	const sf::Font& font,
	const std::string& solution,
	const bool isSolved,
	const int numGuesses,
	const std::unique_ptr<PlayerData>& playerData,
	const std::string& shareString
) :
	WindowInterface(bounds)
{

}

void PostGameWindow::update(const float deltaTime)
{

}

void PostGameWindow::draw(sf::RenderWindow& renderWindow) const
{

}

void PostGameWindow::handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick)
{
	// TODO: Implement update logic if needed
}

void PostGameWindow::handleMouseMoved(const sf::Vector2i& mousePosition)
{
	// TODO: Implement update logic if needed
}

void PostGameWindow::handleKeyPressed(const sf::Keyboard::Key key)
{
	// TODO: Implement update logic if needed
}