#pragma once
#include "WindowInterface.hpp"

class GuessGrid : public WindowInterface
{
public:
	GuessGrid(const sf::IntRect& bounds, const sf::Font& font, const std::string& word, const int maxGuesses);
	virtual ~GuessGrid() = default;

	// Inherited via WindowInterface
	virtual void update(const float deltaTime) override;
	virtual void draw(sf::RenderWindow& renderWindow) const override;

	// Returns the expressions of the rules used in this grid.
	std::vector<std::string> getRules() const;
	bool isSolved() const;
	std::string getSolutionWord() const;
	std::string getShareString() const;

private:
	std::string _solution;
	bool _isSolved;
};