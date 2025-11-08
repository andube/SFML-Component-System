#include "entity.hpp"

class Square : public Entity {
public:

	Entity(int x, int y);

	bool step();
};