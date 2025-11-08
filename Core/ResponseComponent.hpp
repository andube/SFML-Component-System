#ifndef resposecomponent_h
#define resposecomponent_h

#include <SFML/Graphics.hpp>

class Entity;

class ResposeComponent {
public:
	virtual void update(Entity* entity) = 0;
};

#endif