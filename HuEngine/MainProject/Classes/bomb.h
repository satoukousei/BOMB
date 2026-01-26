#pragma once


#include "../HuEngine.h"
#include "SpriteObject.h"
#include "ICollider.h"



class Bomb : public SpriteObject {
public:
	// コンストラクタ
	Bomb();

	void Load();
	void Initialize();
	void Update();
	std::vector<HE::Math::Rectangle> GetCollisions() const;

	void OnCollision();
	void SetInitialPosition(size_t index);

	// 将来の拡張用（今は内部で自動スポーン）
	void SpawnBomb();

private:
	// 複数ボム管理
	std::vector<HE::Sprite> bombs_;
	std::vector<bool> active_;
	std::vector<float> drop_speed_;

	// 最大ボム数（調整で鬼畜度を上げられます）
	static constexpr size_t MAX_BOMBS = 300;

	// スポーン制御
	float spawn_timer_{ 0.0f };
	float spawn_interval_{ 0.1f }; // 小さくすると大量スポーン
};