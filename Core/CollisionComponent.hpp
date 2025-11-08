#ifndef collisioncomponent_h
#define collisioncomponent_h

#include <SFML/Graphics.hpp>

class Entity;

class CollisionComponent {
public:
	virtual void update(Entity* entity) = 0;
};

#endif