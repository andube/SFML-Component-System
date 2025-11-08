#include "../Core/InputComponent.hpp"
#include "../Core/entity.hpp"

class PlayerInputComponent : public InputComponent {
public:
	void update(Entity* entity);
};