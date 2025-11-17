//
// BG.cpp
//

#include "BG.h"

using namespace HE;

void BG::Load()
{
	SpriteObject::Load("BG.png", -100);
}

void BG::Initialize()
{
	SpriteObject::Initialize(Vector2(0.0f, 0.0f), Vector2(1280.0f, 720.0f));
}

void BG::Update()
{
}
