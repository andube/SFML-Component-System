#ifndef rendercomponent_h
#define rendercomponent_h

#include <SFML/Graphics.hpp>

class Entity;

class RenderComponent {
public:
	virtual void update(Entity* entity, sf::RenderWindow* window) = 0;
};

#endif