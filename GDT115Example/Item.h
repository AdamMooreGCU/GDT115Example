#pragma once
#include <string>
class Item
{
private:
	std::string Name;
	int HealthBoost;
public:

	Item(const std::string& Name, int HealthBoost)
		: Name(Name), HealthBoost(HealthBoost)
	{
	}

	Item() = default;

	std::string GetName() const { return Name; }
	int GetHealthBoost() const { return HealthBoost; }
};

