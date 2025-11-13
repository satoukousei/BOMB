#pragma once

#include "../HuEngine.h"
#include "SpriteObject.h"
class Player : SpriteObject {
public:

	void Load();
	void Initialize();
	void Update();

	void OnCollision();
	HE::Math::Rectangle GetCollision();
	HE::Math::Vector3 GetPosition() const { return sprite_.params.pos; }
	void SetInitializePosition();
private:
	float playerspeed_ = 0.2f;
};