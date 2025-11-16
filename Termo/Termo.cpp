#include "Termo.hpp"
#include <iostream>

// Macros and constants for the game window and font:
#define WINDOW_WIDTH 1280
#define WINDOW_HEIGHT 720
#define FONT_PATH "../Fonts/times.ttf"
#define WINDOW_TITLE "Clone TERMO - PSN"

// Creates the window
Termo::Termo() :
	_window(sf::VideoMode({ WINDOW_WIDTH, WINDOW_HEIGHT }), WINDOW_TITLE, sf::Style::Titlebar | sf::Style::Close, sf::State::Windowed),
	_font(loadFont()),
	_game(sf::IntRect({ 0, 0 }, { WINDOW_WIDTH, WINDOW_HEIGHT }), _font)
{
}

void Termo::run()
{
	sf::Clock clock;
	while (_window.isOpen())
	{
		gameLoop(clock);
	}
}

void Termo::gameLoop(sf::Clock& m_clock)
{
	// Calculate the time since the last loop (frame).
	// Note: Not really necessary for this game as it doesn't have animations or time-based events.
	sf::Time elapsedTime = m_clock.restart();
	float deltaTime = elapsedTime.asSeconds();

	// Handle events.
	while (const std::optional event = _window.pollEvent())
	{
		if (event->is<sf::Event::Closed>()) {
			std::cout << "Closing the game window." << std::endl;
			_window.close();
			// TODO: call _game.cleanup()
		}
		else if (const auto* mouseButtonPressed = event->getIf<sf::Event::MouseButtonPressed>()) {
			std::cout << "Mouse button pressed" << std::endl;
			std::cout << "mouse x: " << mouseButtonPressed->position.x << std::endl;
			std::cout << "mouse y: " << mouseButtonPressed->position.y << std::endl;
			std::cout << "button: " << (mouseButtonPressed->button == sf::Mouse::Button::Left ? "Left" : "Right") << std::endl;

			_game.handleMousePressed(sf::Vector2i(mouseButtonPressed->position.x, mouseButtonPressed->position.y), mouseButtonPressed->button == sf::Mouse::Button::Left);
		}
		else if (const auto* mouseMoved = event->getIf<sf::Event::MouseMoved>()) {
			std::cout << "Mouse moved" << std::endl;
			std::cout << "new mouse x: " << mouseMoved->position.x << std::endl;
			std::cout << "new mouse y: " << mouseMoved->position.y << std::endl;

			_game.handleMouseMoved(sf::Vector2i(mouseMoved->position.x, mouseMoved->position.y));
		}
		else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>()) {
			std::cout << "Key pressed" << std::endl;
			std::cout << "description: " << sf::Keyboard::getDescription(keyPressed->scancode).toAnsiString() << std::endl;

			_game.handleKeyPressed(keyPressed->code);
		}
	}

	_game.update(deltaTime);

	_window.clear(sf::Color::Black);
	_game.draw(_window);
	_window.display();

	if (_game.shouldClose()) {
		_window.close();
	}
}

void Termo::cleanup()
{
	std::cout << "Cleaning up resources before exiting the game." << std::endl;
}

// Loads a font for the game from a local folder.
sf::Font Termo::loadFont()
{
	sf::Font font;
	if (!font.openFromFile(FONT_PATH))
	{
		throw std::runtime_error("Failed to load font from file: " + std::string(FONT_PATH));
	}

	return font;
}