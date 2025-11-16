#include "GameData.hpp"
#include <fstream>
#include <string>
#include <iostream>

#define WORDS_FILE_PATH "../Words/wordlist_ptbr.txt"

GameData::GameData(std::default_random_engine& randomEngine) :
	_randomEngine(randomEngine)
{
	loadWords();
}

bool GameData::isValidWord(const std::string& word) const
{
	// TODO: Otimizar a validação de palavras.
	return std::find(_words.begin(), _words.end(), word) != _words.end();
}

std::string GameData::getRandomWord() const
{
	return _words.at(_randomEngine() % _words.size());
}

// TODO: Talvez adicionar um loading enquando as palavras são carregadas.
void GameData::loadWords()
{
	std::cout << "Loading words..." << std::endl;

	std::ifstream file(WORDS_FILE_PATH);
	if (!file.is_open()) {
		std::cerr << "Error: Could not open words file at " << WORDS_FILE_PATH << std::endl;
	}

	std::string word;
	while (std::getline(file, word))
	{
		std::transform(word.begin(), word.end(), word.begin(), ::toupper);
		_words.emplace_back(word);
	}

	file.close();

	if (_words.empty()) {
		std::cerr << "Error: No words were found." << std::endl;
		// TODO: Talvez adicionar uma lista de palavras padrão como fallback.
	}

	// Sort the words for optimized searching.
	std::sort(_words.begin(), _words.end());

	std::cout << "Words loaded successfully." << std::endl;
}