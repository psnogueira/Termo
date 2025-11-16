#pragma once
#include "WindowInterface.hpp"
#include "GuessGrid.hpp"

class TermoWindowOne : public WindowInterface
{
public:
	TermoWindowOne(const sf::IntRect& bounds, const sf::Font& font, const std::string& word);
	~TermoWindowOne() = default;

	virtual void update(const float deltaTime) override;
	virtual void draw(sf::RenderWindow& renderWindow) const override;

	virtual void handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick) override;
	virtual void handleMouseMoved(const sf::Vector2i& mousePosition) override;
	virtual void handleKeyPressed(const sf::Keyboard::Key key) override;

	const GuessGrid& getGuessGrid() const;

	WindowResultStates getResultState() const override;

private:
	const sf::Font& _font;
	const int _maxGuesses = 6;
	sf::Text _gameTitle;
	// Keyboard
	GuessGrid _guessGrid;
	WindowResultStates _currentState;
};