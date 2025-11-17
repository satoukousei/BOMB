//
// player.cpp
//

#include "player.h"

using namespace HE;


void Player::Load()
{
	SpriteObject::Load("Player.png", -100);

}

void Player::Initialize()
{
SpriteObject::Initialize(Vector2(0.0f, 0.0f), m_playerData.RenderSize);

m_sprite.params.pos = Vector2(
	(RenderingPath->GetLogicalWidth() - m_sprite.params.siz.x) / 2.0f,
	RenderingPath->GetLogicalHeight() - m_sprite.params.siz.y
);

m_sprite.params.enableDrawRect(Rectf(
	0, 0, m_sprite.params.siz.x, m_sprite.params.siz.y
));



}

void Player::Update()
{
	m_sprite.params.pos = m_playerMovement.UpdatePosition(
		m_sprite.params.pos, m_playerInput.ReadInput(), m_playerData.MovementSpeed
	);

		}
Rec Player::GetCollision()
{
	Rec collision;
	collision.x = (long)m_sprite.params.pos.x;
	collision.y = (long)m_sprite.params.pos.y;
	collision.width = (long)m_sprite.params.siz.x;
	collision.height = (long)m_sprite.params.siz.y;
	return collision;
}

void Player::OnCollision()
{
	SetInitializePosition();
}

void Player::SetInitializePosition()
{
	m_sprite.params.pos = Vector2(
		(RenderingPath->GetLogicalWidth() - m_sprite.params.siz.x) / 2.0f,
		RenderingPath->GetLogicalHeight() - m_sprite.params.siz.y
	);
}


