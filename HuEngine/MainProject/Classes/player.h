#pragma once

#include "../HuEngine.h"
#include "PlayerInput.h"
#include "PlayerMovement.h"
#include "playerData.h"
#include "SpriteObject.h"
#include "ICollider.h"
class Player : SpriteObject ,public ICollider {
public:

	void Load();
	void Initialize();
	void Update();

	void OnCollision();

	HE::Math::Rectangle GetCollision();
	HE::Math::Vector3 GetPosition() const { return m_sprite.params.pos; }
	void SetInitializePosition();
private:
	PlayerData m_playerData;
	PlayerInput m_playerInput;
	PlayerMovement m_playerMovement;
	float playerspeed_ = 0.2f;
};