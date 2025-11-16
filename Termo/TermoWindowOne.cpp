#include "TermoWindowOne.hpp"

TermoWindowOne::TermoWindowOne(const sf::IntRect& bounds, const sf::Font& font, const std::string& word) :
	WindowInterface(bounds),
	_font(font),
	_gameTitle(font, "Termoh", 50),
	_guessGrid(bounds, font, word, _maxGuesses)
{
	_gameTitle.setPosition(sf::Vector2f(5, 5));
	_currentState = WindowResultStates::NONE;
}

void TermoWindowOne::update(const float deltaTime)
{

}

void TermoWindowOne::draw(sf::RenderWindow& renderWindow) const
{
	// TODO: Draw objects of the game.
	renderWindow.draw(_gameTitle);
}

void TermoWindowOne::handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick)
{
	// TODO: Implement update logic if needed
}

void TermoWindowOne::handleMouseMoved(const sf::Vector2i& mousePosition)
{
	// TODO: Implement update logic if needed
}

void TermoWindowOne::handleKeyPressed(const sf::Keyboard::Key key)
{
	// TODO: Implement update logic if needed
}

const GuessGrid& TermoWindowOne::getGuessGrid() const
{
	return _guessGrid;
}

WindowResultStates TermoWindowOne::getResultState() const
{
	return _currentState;
}