//
// Score.cpp
//

#include "Score.h"
#include <string>

using namespace HE;

static float g_score_time_accumulator = 0.0f; // 1秒間隔の累積タイマー（ファイルスコープ）

void Score::Load()
{

	score_headline_.params.style = Font::AddFontStyle("Fonts/CALIST.ttf");
	score_text_.params.style = Font::AddFontStyle("Fonts/CALIST.ttf");

	RenderingPath->AddFont(&score_headline_, 100);
	RenderingPath->AddFont(&score_text_, 100);

;
}

void Score::Initialize()
{

	score_ = 0;
	g_score_time_accumulator = 0.0f;

	score_headline_.SetText(L"SCORE");
	score_headline_.params.posX = 0.0f;
	score_headline_.params.posY = 0.0f;
	score_headline_.params.size = 64;
	score_headline_.params.color = Color(255, 255, 255);

	score_text_.SetText(std::to_string(score_));
	score_text_.params.posX = 210.0f;
	score_text_.params.posY = 0.0f;
	score_text_.params.size = 64;
	score_text_.params.color = Color(255, 0, 0);
}

void Score::Update()
{
	// 1秒に1スコア増やす：Time.deltaTime を累積して1.0秒経過ごとに +1
	g_score_time_accumulator += Time.deltaTime;
	while (g_score_time_accumulator >= 1.0f) {
		++score_;
		g_score_time_accumulator -= 1.0f;
	}

	score_text_.SetText(std::to_string(score_));
}
