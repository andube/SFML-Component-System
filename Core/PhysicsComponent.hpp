#ifndef physicscomponent_h
#define physicscomponent_h

#include <SFML/Graphics.hpp>
#include "entity.hpp"

class Entity;

class PhysicsComponent {
public:
	virtual void update(Entity* entity) = 0;
};

#endif