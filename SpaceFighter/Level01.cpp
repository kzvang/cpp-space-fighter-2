

#include "Level01.h"
#include "BioEnemyShip.h"
#include "FastEnemyShip.h"


void Level01::LoadContent(ResourceManager& resourceManager)
{
	// Setup enemy ships
	Texture *bioPTexture = resourceManager.Load<Texture>("Textures\\enemyship2.png");
	Texture *fastPTexture = resourceManager.Load<Texture>("Textures\\DeathMachine.png");

	const int BIOCOUNT = 21;
	const int FASTCOUNT = 11;

	double bioXPositions[BIOCOUNT] =
	{
		0.25, 0.2, 0.3,
		0.75, 0.8, 0.7,
		0.3, 0.25, 0.35, 0.2, 0.4,
		0.7, 0.75, 0.65, 0.8, 0.6,
		0.5, 0.4, 0.6, 0.45, 0.55
	};
	
	double bioDelays[BIOCOUNT] =
	{
		0.0, 0.25, 0.25,
		3.0, 0.25, 0.25,
		3.25, 0.25, 0.25, 0.25, 0.25,
		3.25, 0.25, 0.25, 0.25, 0.25,
		3.5, 0.3, 0.3, 0.3, 0.3
	};


	double fastXPositions[FASTCOUNT] =
	{
		0.25, 0.75, 0.5, 0.4, 0.3, 0.8,
		0.4, 0.3, 0.25, 0.4, 0.5
	};

	double fastDelays[FASTCOUNT] =
	{
		0.5, 2.1, 0.6, 2.0, 0.75, 0.25,
		0.75, 3.1, 1.1, 1.0, 0.5
	};
	float bioDelay = 3.0; // start bio delay
	float fastDelay = 3.0; // start fast delay
	Vector2 position;

	//Setting up the bio ships
	for (int i = 0; i < BIOCOUNT; i++)
	{
		bioDelay += bioDelays[i];
		position.Set(bioXPositions[i] * Game::GetScreenWidth(), -bioPTexture->GetCenter().Y);

		BioEnemyShip *pEnemy = new BioEnemyShip();
		pEnemy->SetTexture(bioPTexture);
		pEnemy->SetCurrentLevel(this);
		pEnemy->Initialize(position, (float)bioDelay);
		AddGameObject(pEnemy);
	}

	//Setting up the fast ships
	for (int i = 0; i < FASTCOUNT; i++)
	{
		fastDelay += fastDelays[i];
		position.Set(fastXPositions[i] * Game::GetScreenWidth(), -fastPTexture->GetCenter().Y);

		FastEnemyShip * pEnemy = new FastEnemyShip();
		pEnemy->SetTexture(fastPTexture);
		pEnemy->SetCurrentLevel(this);
		pEnemy->Initialize(position, (float)fastDelay);
		AddGameObject(pEnemy);
	}

	// Setup background
	SetBackground(resourceManager.Load<Texture>("Textures\\Jupiter.webp"));

	// Add BGM to level 1
	AudioSample* BGM = resourceManager.Load<AudioSample>("Audio\\Music\\SpaceJungle.wav");
	BGM->Play();

	Level::LoadContent(resourceManager);
}

