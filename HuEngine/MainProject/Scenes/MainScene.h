#pragma once

#include "../HuEngine.h"

#include "../Classes/BG.h"
#include "../Classes/Player.h"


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


};