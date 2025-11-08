#include <iostream>
#include "entity.hpp"

void Entity::setPosition(int x, int y) {
	pos.x = x;
	pos.y = y;
};

void Entity::setPosition(sf::Vector2f xy) {
	pos = xy;
}

void Entity::transformPosition(int x, int y) {
	pos.x += x;
	pos.y += y;
}

void Entity::transformPosition(sf::Vector2f xy) {
	pos += xy;
}

void Entity::updatePosition() {
	sprite.setPosition(pos);
}