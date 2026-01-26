//
// TitleScene.cpp
//

#include "../Scenes/TitleScene.h"

using namespace HE;

// initialize member variables.
TitleScene::TitleScene()
    : title_(0) // title_ ‚ð 0 ‚Å‰Šú‰»
{

} 

// rearrange UI to fit the size.
void TitleScene::ResizeLayout()
{
    Scene::ResizeLayout();



}

// load resources.
void TitleScene::Load()
{
    sprite_ = Sprite("title.png");
    RenderingPath->AddSprite(&sprite_, 0);

    bgm_ = Sound("title.wav", Sound::LoopCount::BGM);
    Scene::Load();
}

// initialize a variables.
void TitleScene::Initialize()
{
    sprite_.params.siz = sprite_.GetTextureSize();
    sprite_.params.siz.x = RenderingPath->GetLogicalWidth();
    sprite_.params.siz.y = RenderingPath->GetLogicalHeight();
    sprite_.params.pos = Math::Vector2(0.0f, 0.0f);


    bgm_.PlayFromTop();

}

// releasing resources required for termination.
void TitleScene::Terminate()
{

}

// updates the scene.
void TitleScene::Update(float deltaTime)
{
    if (InputSystem.Keyboard.isPressed.Space) {
        SceneManager.SetNextScene(NextScene::MainScene);

    }


    Scene::Update(deltaTime);
}
