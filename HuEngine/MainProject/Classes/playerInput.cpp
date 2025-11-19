//
// PlayerInput.cpp
//

#include "PlayerInput.h"

using namespace HE;
using namespace HE::Math;

Vector2 PlayerInput::ReadInput()
{
	Vector2 direction;
	if (InputSystem.Keyboard.isPressed.Right)
		direction += Vector2(1, 0);
	if (InputSystem.Keyboard.isPressed.Left)
		direction += Vector2(-1, 0);
	direction.Normalize();
	return direction;
}



