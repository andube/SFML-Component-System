#include <iostream>
#include <cmath>
#include "game.hpp"
#include "../Player/player.hpp"
#include "InputComponent.hpp"
#include "RenderComponent.hpp"
#include "PhysicsComponent.hpp"
#include "CollisionComponent.hpp"

Game::Game(int windowWidth_, int windowHeight_, std::string windowTitle_) : windowWidth(windowWidth_), windowHeight(windowHeight_), 
windowTitle(windowTitle_), window(sf::RenderWindow(sf::VideoMode(windowWidth_, windowHeight_), windowTitle_)) {
	window.setFramerateLimit(60);
	//entities.push_back(std::make_unique<Player>(100, 100)); // !!!!!!!!!!!!
	entities.push_back(new Player(100, 100));
}

void Game::handleEvents() {
	sf::Event event;

	while (window.pollEvent(event)) {
		if (event.type == sf::Event::Closed) {
			window.close();
		} else if (event.type == sf::Event::KeyPressed) {
			if (event.key.code == sf::Keyboard::P) {
				entities.push_back(new Player(200, 200));
				entities[entities.size() - 1]->switchPhysics();
				for (auto &a : entities) a->vel *= (float)-0.8;
			}
		}
	}
}

void Game::loopEntities() {
	for (int i = 0; i < entities.size(); i++) {
		if (entities[i]->physics != nullptr) entities[i]->physics->update(entities[i]);
		else entities[i]->vel += {0, 0.5};

		if (entities[i]->render != nullptr) entities[i]->render->update(entities[i], &window); // for if the entity emits particles or has any special rendering
		else { entities[i]->sprite.setPosition(entities[i]->pos); window.draw(entities[i]->sprite); };

		if (entities[i]->input != nullptr) entities[i]->input->update(entities[i]);

		if (entities[i]->collision != nullptr) entities[i]->collision->update(entities[i]);
		else {
			if (entities[i]->pos.x < 0) { entities[i]->pos.x = 0; entities[i]->vel.x = (entities[i]->vel.x * 0.8 < -0.01 ? -entities[i]->vel.x * 0.8 : 0); }
			else if (entities[i]->pos.x + entities[i]->width > windowWidth) { entities[i]->pos.x = windowWidth - entities[i]->width; entities[i]->vel.x = (entities[i]->vel.x * 0.8 > 0.01 ? -entities[i]->vel.x * 0.8 : 0); }

			if (entities[i]->pos.y < 0) { entities[i]->pos.y = 0; entities[i]->vel.y = (entities[i]->vel.y * 0.8 < -0.01 ? -entities[i]->vel.y * 0.8 : 0); }
			else if (entities[i]->pos.y  + entities[i]->height > windowHeight) { entities[i]->pos.y = windowHeight - entities[i]->height; entities[i]->vel.y = (entities[i]->vel.y * 0.8 > 0.01 ? -entities[i]->vel.y * 0.8 : 0); }
		}

		if (!entities[i]->step(&window)) { // false if the entity has been deleted for any reaso
			entities.push_back(new Player((i * 20 < windowWidth ? i * 10 : i), 100));
		} else entities[i]->updatePosition();
	}
}

void Game::handleCollisions() {
	for (int i = 0; i < entities.size(); i++) {
		for (int j = 0; j < entities.size(); j++) {
			if (j == i || !testCollision(entities[i], entities[j])) continue;

			auto& A = entities[i];
        	auto& B = entities[j];

			sf::Vector2f normal = B->pos - A->pos;
	        float dist = sqrt(normal.x * normal.x + normal.y * normal.y);
	        if (dist == 0) continue;
	        normal /= dist;

	        // Relative velocity
	        sf::Vector2f rv = B->vel - A->vel;
	        float velAlongNormal = rv.x * normal.x + rv.y * normal.y;
	        if (velAlongNormal > 0) continue; // they're moving apart

	        float e = 1.0f; // coefficient of restitution (1 = perfectly elastic)
	        float l = -(1 + e) * velAlongNormal;
	        l /= (float)(1 / A->mass + 1 / B->mass);

	        sf::Vector2f impulse = l * normal;
	        A->vel -= impulse;
	        B->vel += impulse;

	        A->switchPhysics();
	        B->switchPhysics();
		}
	}
}

bool Game::testCollision(Entity* a, Entity* b) { // will be replaced with rotated box collision theorem
	if (a->pos.x < b->pos.x + b->width && a->pos.x + a->width > b->pos.x) { // x axis test
		if (a->pos.y < b->pos.y + b->height && a->pos.y + a->height > b->pos.y) { // y axis test
			return true;
		}
	}

	return false;
}
