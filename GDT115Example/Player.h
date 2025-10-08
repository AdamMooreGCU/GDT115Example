#pragma once
#include <string>
#include <vector>
class Item;

class Player
{
private:
	std::string Name;
	int Health;
	std::vector<Item> Inventory;
public:

	Player(const std::string& Name, int Health, const std::vector<Item>& Inventory)
		: Name(Name), Health(Health), Inventory(Inventory)
	{
	}

	Player() = default;

	std::string GetName() const { return Name; }
	int GetHealth() const { return Health; }

	void AddItem(Item* item);
	void UseItem(Item* item);
	void TakeDamage(int damage);
	void DisplayInventory();

};

