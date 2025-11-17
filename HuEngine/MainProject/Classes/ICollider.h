#pragma once

#include "../HuEngine.h"

using Rec = HE::Math::Rectangle;

class ICollider {
public:
	virtual ~ICollider() = default;

	virtual Rec GetCollision() = 0;
	virtual void OnCollision() = 0;
};