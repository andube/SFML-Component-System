#include "../Core/entity.hpp"

class Player : public Entity {
public:
	Player(int x, int y);

	bool step(sf::RenderWindow* window);

	void switchPhysics();
};