#pragma once
#include <vector>
// Forward Declarations
class Enemy;
class Item;

class Dungeon
{
public:

	Dungeon() = default;
	void DisplayMap();

private:
	std::vector<std::vector<char>> Map;
	int PlayerX, PlayerY;
public:

	Dungeon(const std::vector<std::vector<char>>& Map, int PlayerX, int PlayerY)
		: Map(Map), PlayerX(PlayerX), PlayerY(PlayerY)
	{
	}

	void MovePlayer(int x, int y);
	bool IsExit(int x, int y);
	void EncounterEnemy();
	Enemy GenerateEnemy();
	Item GenerateItem();
};

