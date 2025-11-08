#include "../Core/RenderComponent.hpp"
#include "../Core/entity.hpp"

class PlayerRenderComponent : public RenderComponent {
public:
	void update(Entity* entity, sf::RenderWindow* window);
};