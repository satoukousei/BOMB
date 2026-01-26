#pragma once

#include "../HuEngine.h"

#include "../Classes/BG.h"
#include "../Classes/Player.h"
#include "../Classes/bomb.h"
#include "../Classes/Score.h"


class MainScene : public HE::Scene
{
public:
	MainScene();
	virtual ~MainScene() { Terminate(); }

	void ResizeLayout() override;

	void Load() override;
	void Initialize() override;
	void Terminate() override;

	void Update(float deltaTime) override;

private:
	BG m_bg;
	Player m_player;
	Score m_score;
	Bomb m_bomb;

	int drop_ = 0;

};