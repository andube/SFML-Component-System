#ifndef entity_h
#define entity_h

#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>

class InputComponent;
class RenderComponent;
class PhysicsComponent;
//class ResponseComponent;
class CollisionComponent;

class Entity {
public:
	std::unique_ptr<PhysicsComponent> physics;
	std::unique_ptr<InputComponent> input;
	std::unique_ptr<RenderComponent> render;
	//std::unique_ptr<ResponseComponent> response;
	std::unique_ptr<CollisionComponent> collision; // these default to nullptr, so if an entity doesn't need one I can just run the generic component
	int width, height, angle, mass;
	sf::Vector2f pos, vel;
	sf::Texture texture;
	sf::Sprite sprite;

	void setPosition(int x, int y);
	void setPosition(sf::Vector2f xy);

	void transformPosition(int x, int y);
	void transformPosition(sf::Vector2f xy);

	virtual void switchPhysics() = 0;

	void updatePosition();

	virtual bool step(sf::RenderWindow* window) = 0;
};

#endif