#pragma once
#include <random>

class GameData
{
public:
	GameData(std::default_random_engine& randomEngine);
	virtual ~GameData() = default;

	bool isValidWord(const std::string& word) const;
	std::string getRandomWord() const;

private:
	// The words data.
	std::vector<std::string> _words;
	std::default_random_engine& _randomEngine;
	void loadWords();
};