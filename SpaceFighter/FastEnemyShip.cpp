
#include "FastEnemyShip.h"
#include "Level.h"


FastEnemyShip::FastEnemyShip()
{
	SetSpeed(250);
	SetMaxHitPoints(1);
	SetCollisionRadius(50);
}


void FastEnemyShip::Update(const GameTime& gameTime)
{
	if (IsActive())
	{
		TranslatePosition(0, GetSpeed() * gameTime.GetElapsedTime());

		if (!IsOnScreen()) Deactivate();
	}

	EnemyShip::Update(gameTime);
}


void FastEnemyShip::Draw(SpriteBatch& spriteBatch)
{
	if (IsActive())
	{
		const float alpha = GetCurrentLevel()->GetAlpha();
		spriteBatch.Draw(m_pTexture, GetPosition(), Color::WHITE * alpha, m_pTexture->GetCenter(), Vector2::ONE, Math::PI, 1);
	}
}
