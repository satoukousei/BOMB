#pragma once

#include "../HuEngine.h"
#include "SpriteObject.h"

class BG : public SpriteObject {
public:
	void Load();
	void Initialize();
	void Update();
};