#include "InputComponent.hpp"
#include <iostream>

void PlayerInputComponent::update(Entity* entity) {
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::W) && entity->vel.y > -1) {
		entity->vel.y -= 1;
	} if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) && entity->vel.y < 1) {
		entity->vel.y += 1;
	} if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) && entity->vel.x < 1) {
		entity->vel.x += 1;
	} if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) && entity->vel.x > -1) {
		entity->vel.x -= 1;
	}

	entity->pos += entity->vel;
}