#pragma once
#include "Game.hpp"

/*
* @class Termo
* @brief Manages the SFML window and game loop by communication with the game class.
*/
class Termo
{
public:
	Termo();
	virtual ~Termo() = default;

	// TODO: Make methods noexcept and add the init method.
	//void init() noexcept; //--> carregar recursos como:
	// Fontes, Dados do jogo (palavras do termo), Dados do Jogador, Sons, etc.
	void run();
	void cleanup();

private:
	sf::RenderWindow _window;
	sf::Font _font;
	Game _game;
	static sf::Font loadFont();

	void gameLoop(sf::Clock& m_clock);
};