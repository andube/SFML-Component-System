#include "../headers/square.hpp"

Square::Square(int x, int y) {
	pos.x = x;
	pos.y = y;

	texture.loadFromFile("images/player.png");
	sprite.setTexture(texture);

	width = texture.getSize().x;
	height = texture.getSize().y;	
}

bool Square::step() {
	if (vel.y > -3) vel.y -= .05;
	if (pos.y > )

	pos += vel;

	bool weAintDeadYet = true;
	return weAintDeadYet;
}