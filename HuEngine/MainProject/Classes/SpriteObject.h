#pragma once

#include "../HuEngine.h"


using HE::Math::Vector2;
class SpriteObject {
public:
    void Load(std::string filename, int order);
    void Initialize(Vector2 sizorder, Vector2 posorder);
    void Update(Vector2 Setpos, int Setspeed);

protected:
    HE::Sprite m_sprite;

};