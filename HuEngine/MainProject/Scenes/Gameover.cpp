//
// GameoverScene.cpp
//

#include "../Scenes/Gameover.h"
#include "DontDestroy.h"

using namespace HE;

// initialize member variables.
GameoverScene::GameoverScene()
{

}

// rearrange UI to fit the size.
void GameoverScene::ResizeLayout()
{
    Scene::ResizeLayout();



}

// load resources.
void GameoverScene::Load()
{
    sprite_ = Sprite("gameover.png");
    RenderingPath->AddSprite(&sprite_, 0);


    se_ = Sound("bomb.wav", Sound::LoopCount::SE);


    Scene::Load();
}

// initialize a variables.
void GameoverScene::Initialize()
{
    sprite_.params.siz = sprite_.GetTextureSize();
    sprite_.params.siz.x = RenderingPath->GetLogicalWidth();
    sprite_.params.siz.y = RenderingPath->GetLogicalHeight();
    sprite_.params.pos = Math::Vector2(0.0f, 0.0f);



    se_.PlayFromTop();
}

// releasing resources required for termination.
void GameoverScene::Terminate()
{

}

// updates the scene.
void GameoverScene::Update(float deltaTime)
{
    if (InputSystem.Keyboard.wasPressedThisFrame.Enter)
        SceneManager.SetNextScene(NextScene::MainScene);
    if (InputSystem.Keyboard.wasPressedThisFrame.W)
        SceneManager.SetNextScene(NextScene::TitleScene);


    Scene::Update(deltaTime);
}

