#pragma once

#include "../HuEngine.h"

class TitleScene : public HE::Scene
{
public:
	TitleScene();
	virtual ~TitleScene() { Terminate(); }

	void ResizeLayout() override;
	int Gettitle() const { return title_; }
	void Settitle(int title);
	void Load() override;
	void Initialize() override;
	void Terminate() override;

	void Update(float deltaTime) override;

private:
	int title_;
	HE::Sprite sprite_;
	HE::SpriteFont title_headline_;
	HE::SpriteFont title_text_;
	HE::Sound bgm_;
};
