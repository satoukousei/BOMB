#pragma once

#include "../HuEngine.h"

using HE::Math::Vector2;
using HE::Math::Vector3;

class PlayerMovement {
public:
	Vector3 UpdatePosition(Vector3 position, Vector2 input, float movementSpeed);
};