#pragma once

#include "../HuEngine.h"

#include "../Classes/PlayerData.h"

class GameoverScene : public HE::Scene
{
public:
	GameoverScene();
	virtual ~GameoverScene() { Terminate(); }

	void ResizeLayout() override;
	int GetGameover() const { return gameover_; }
	void SetGameover(int gameover);
	void Load() override;
	void Initialize() override;
	void Terminate() override;

	void Update(float deltaTime) override;



private:
	int gameover_;
	HE::Sprite sprite_;
	HE::SpriteFont gameover_headline_;
	HE::SpriteFont gameover_text_;
	HE::Sound se_;
};
