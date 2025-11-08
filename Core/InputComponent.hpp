#ifndef inputcomponent_h
#define inputcomponent_h

#include <SFML/Graphics.hpp>

class Entity;

class InputComponent {
public:
	virtual void update(Entity* entity) = 0;
};

#endif