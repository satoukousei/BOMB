//
// SpriteObject.cpp
//

#include "SpriteObject.h"

using namespace HE;
using namespace HE::Math;

void SpriteObject::Load(std::string filename, int order)
{
	m_sprite = Sprite(filename);
	RenderingPath->AddSprite(&m_sprite, order);
}

void SpriteObject::Initialize(Vector2 posorder, Vector2 sizorder)
{
	m_sprite.params.siz = sizorder;
	m_sprite.params.pos = posorder;
}

void SpriteObject::Update(Vector2 Setpos, int Setspeed)
{
	m_sprite.params.pos += Setpos * Setspeed * Time.deltaTime;
}