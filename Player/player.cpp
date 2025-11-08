#include <iostream>
#include <memory>
#include <ctime>
#include <cmath>
#include "player.hpp"
#include "InputComponent.hpp"
#include "RenderComponent.hpp"
#include "../Core/CollisionComponent.hpp"
#include "../Core/PhysicsComponent.hpp"

class bloobloo : public PhysicsComponent {
public:
	void update(Entity* entity) {
		entity->vel += {cos(std::time(nullptr))/10, -sin(std::time(nullptr))/10};
	}
};

Player::Player(int x, int y) {
	pos.x = x;
	pos.y = y;

	input.reset(new PlayerInputComponent());
	render.reset(new PlayerRenderComponent());

	texture.loadFromFile("images/player.png");
	sprite.setTexture(texture);

	width = texture.getSize().x;
	height = texture.getSize().y;
	mass = 1;
	angle = 0;	
}

bool Player::step(sf::RenderWindow* window) {

	bool weAintDeadYet = true;
	return weAintDeadYet;
}

void Player::switchPhysics() {
	if (physics == nullptr) {

		physics.reset(new bloobloo());
	} else physics.reset(nullptr);
}