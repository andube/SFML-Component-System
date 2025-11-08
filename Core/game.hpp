#include <SFML/Graphics.hpp>
#include <vector>
#include "entity.hpp"

class Game {
public:
	std::vector<Entity*> entities;
	sf::RenderWindow window;

	int windowWidth, windowHeight;
	std::string windowTitle;

	Game(int windowWidth, int windowHeight, std::string windowTitle);

	void handleEvents();

	void loopEntities();

	void handleCollisions();

	bool testCollision(Entity* a, Entity* b);
};