//
// bomb.cpp
//

#include "bomb.h"

using namespace HE;
using namespace HE::Math;

Bomb::Bomb()
	: spawn_timer_(0.0f), spawn_interval_(0.1f)
{

}



void Bomb::Load()
{
	bombs_.clear();
	bombs_.reserve(MAX_BOMBS);
	active_.assign(MAX_BOMBS, false);
	drop_speed_.assign(MAX_BOMBS, 0.0f);

	for (size_t i = 0; i < MAX_BOMBS; ++i) {
		bombs_.emplace_back(Sprite("bomb.png"));
		bombs_[i].params.siz = Vector2(40.0f, 40.0f);
		bombs_[i].params.pos = Vector2(-1000.0f, -1000.0f);
		if (RenderingPath) RenderingPath->AddSprite(&bombs_[i], 1);
	}
}

void Bomb::Initialize()
{
	spawn_timer_ = 0.0f;
	spawn_interval_ = Random::GetRandom(0.05f, 0.25f);
}

void Bomb::Update()
{
	spawn_timer_ += Time.deltaTime;

	if (spawn_timer_ >= spawn_interval_) {
		int spawn_count = Random::GetRandom(1, 6); 

		for (int s = 0; s < spawn_count; ++s) {
			for (size_t i = 0; i < bombs_.size(); ++i) {
				if (!active_[i]) {
					SetInitialPosition(i);
					active_[i] = true;
					break;
				}
			}
		}

		spawn_interval_ = Random::GetRandom(0.03f, 0.25f);
		spawn_timer_ = 0.0f;
	}

	for (size_t i = 0; i < bombs_.size(); ++i) {
		if (!active_[i]) continue;

		// 落下移動
		bombs_[i].params.pos.y += (150.0f + drop_speed_[i]) * Time.deltaTime;


		float sway = sinf((float)Time.deltaTime + (float)i) * 25.0f;
		bombs_[i].params.pos.x += sway * Time.deltaTime;


		if (RenderingPath && bombs_[i].params.pos.y > RenderingPath->GetLogicalHeight() + 100.0f) {
			active_[i] = false;
			bombs_[i].params.pos = Vector2(-1000.0f, -1000.0f);
		}
	}
}

void Bomb::OnCollision()
{
	SceneManager.SetNextScene(NextScene::GameoverScene);
}

void Bomb::SetInitialPosition(size_t index)
{
	const int drop_side = Random::GetRandom(0, 2);
	switch (drop_side)
	{
	case 0:
		bombs_[index].params.pos.x = Random::GetRandom(0.0f, 615.0f - bombs_[index].params.siz.x);
		break;
	case 1:
		bombs_[index].params.pos.x = Random::GetRandom(615.0f, 1280.0f - bombs_[index].params.siz.x);
		break;
	default:
		bombs_[index].params.pos.x = Random::GetRandom(0.0f, RenderingPath ? (float)RenderingPath->GetLogicalWidth() - bombs_[index].params.siz.x : 640.0f);
		break;
	}

	bombs_[index].params.pos.y = Random::GetRandom(-300.0f, -50.0f);

	drop_speed_[index] = Random::GetRandom(0.0f, 900.0f);
}

std::vector<HE::Math::Rectangle> Bomb::GetCollisions() const
{
	std::vector<HE::Math::Rectangle> collisions;

	for (size_t i = 0; i < bombs_.size(); ++i) {
		if (!active_[i]) continue;

		HE::Math::Rectangle rect;
		rect.x = (long)bombs_[i].params.pos.x;
		rect.y = (long)bombs_[i].params.pos.y;
		rect.width = (long)bombs_[i].params.siz.x;
		rect.height = (long)bombs_[i].params.siz.y;

		collisions.push_back(rect);
	}
	return collisions;
}

