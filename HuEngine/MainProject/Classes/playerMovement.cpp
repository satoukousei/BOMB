//
// PlayerMovement.cpp
//

#include "PlayerMovement.h"

using namespace HE;

Vector3 PlayerMovement::UpdatePosition(Vector3 position, Vector2 input, float movementSpeed)
{
	input.Normalize();
	position += input * movementSpeed * Time.deltaTime;

	if (position.x < 0.0f)
		position.x = 0.0f;
	else if (position.x > 1280.0f - 50.0f)
		position.x = 1280.0f - 50.0f;

	if (position.y > 720.0f - 50.0f)
		position.y = 720.0f - 50.0f;

	return position;
}


