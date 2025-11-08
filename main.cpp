#include <SFML/Graphics.hpp>
#include <iostream>
#include "Core/game.hpp"

int main() {
	Game game(600, 600, "Window Title");

	int ticks = 0, c = 0;

	while (game.window.isOpen()) {
		
		game.handleEvents();

		game.window.clear(sf::Color::White);
		game.loopEntities();
		game.handleCollisions(); // shadowed by physics class
		game.window.display();

		if (ticks % 30 == 0) game.entities[0]->switchPhysics();

		ticks++;
	}
}