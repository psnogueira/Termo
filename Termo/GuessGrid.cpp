#include "GuessGrid.hpp"
#include <iostream>

GuessGrid::GuessGrid(const sf::IntRect& bounds, const sf::Font& font, const std::string& word, const int maxGuesses) :
	WindowInterface(bounds),
	_solution(word)
{
	_isSolved = false;
}

void GuessGrid::update(const float deltaTime)
{

}

void GuessGrid::draw(sf::RenderWindow& renderWindow) const
{

}

std::vector<std::string> GuessGrid::getRules() const
{
	std::vector<std::string> rules;



	return std::vector<std::string>();
}

bool GuessGrid::isSolved() const
{
	return _isSolved;
}

std::string GuessGrid::getSolutionWord() const
{
	return _solution;
}

std::string GuessGrid::getShareString() const
{
	// not implemented yet.
	std::cout << "GuessGrid::getShareString() not implemented yet." << std::endl;
	return std::string();
}