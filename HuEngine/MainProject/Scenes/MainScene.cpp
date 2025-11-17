//
// MainScene.cpp
//

#include "MainScene.h"

using namespace HE;
using namespace HE::Math;

// initialize member variables.
MainScene::MainScene()
{

}

// rearrange UI to fit the size.
void MainScene::ResizeLayout()
{
	Scene::ResizeLayout();



}

// load resources.
void MainScene::Load()
{
	m_bg.Load();
	m_player.Load();


	Scene::Load();
}

// initialize a variables.
void MainScene::Initialize()
{
	m_bg.Initialize();
	m_player.Initialize();





}

// releasing resources required for termination.
void MainScene::Terminate()
{

}

// updates the scene.
void MainScene::Update(float deltaTime)
{
	m_bg.Update();
	m_player.Update();

	Scene::Update(deltaTime);
}




