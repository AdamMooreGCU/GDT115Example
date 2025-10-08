#include "Dungeon.h"
#include "Enemy.h"
#include "Item.h"

void Dungeon::DisplayMap()
{
}

void Dungeon::MovePlayer(int x, int y)
{
}

bool Dungeon::IsExit(int x, int y)
{
	return false;
}

void Dungeon::EncounterEnemy()
{
}

Enemy Dungeon::GenerateEnemy()
{
	return Enemy();
}

Item Dungeon::GenerateItem()
{
	return Item("Health Potion", 5);
}
