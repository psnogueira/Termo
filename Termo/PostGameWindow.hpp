#pragma once
#include "WindowInterface.hpp"
#include "PlayerData.hpp"

class PostGameWindow : public WindowInterface
{
	// Constructorsand Destructors
public:
	PostGameWindow(
		sf::IntRect bounds,
		const sf::Font& font,
		const std::string& solution,
		const bool isSolved,
		const int numGuesses,
		const std::unique_ptr<PlayerData>& playerData,
		const std::string& shareString
	);
	virtual ~PostGameWindow() = default;

	virtual void update(const float deltaTime) override;
	virtual void draw(sf::RenderWindow& renderWindow) const override;

	virtual void handleMousePressed(const sf::Vector2i& mousePosition, bool isLeftClick) override;
	virtual void handleMouseMoved(const sf::Vector2i& mousePosition) override;
	virtual void handleKeyPressed(const sf::Keyboard::Key key) override;
};