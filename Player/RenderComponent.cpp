#include "RenderComponent.hpp"

void PlayerRenderComponent::update(Entity* entity, sf::RenderWindow* window) {
	entity->sprite.setPosition(entity->pos);
	window->draw(entity->sprite);
}