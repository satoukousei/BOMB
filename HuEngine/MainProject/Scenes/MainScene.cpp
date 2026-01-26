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
	m_bomb.Load();
	m_score.Load();



	Scene::Load();
}

// initialize a variables.
void MainScene::Initialize()
{
	m_bg.Initialize();
	m_player.Initialize();
	m_bomb.Initialize();
	m_score.Initialize();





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
	m_bomb.Update();
	m_score.Update();

	auto player_collision = m_player.GetCollision();
	auto bomb_collisions = m_bomb.GetCollisions();

	for (const auto& bomb : bomb_collisions) {
		if (player_collision.Intersects(bomb)) {
			m_player.OnCollision();
			m_bomb.OnCollision();
			SceneManager.SetNextScene(NextScene::GameoverScene);
			break;
		}
	}


	Scene::Update(deltaTime);
}













