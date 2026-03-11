#pragma once
#include <iostream>
#include "new.h"

class Monster
{
protected:
	int hp;
	int power;
	int armor;
	bool isAlive;

	
public:
	virtual void Attack(Player* n) = 0;
	void TakeDamage(int damage)
	{
		hp -= damage;
		if (hp <= 0)
		{
			hp = 0;
			Die();
		}
	}
	virtual void Die() = 0;
	void SetHp(int hp)
	{
		this->hp = hp;
	}
	int GetHp()
	{
		return hp;
	}
	void IsAlive()
	{
		if (GetHp() <= 0)
		{
			Die();
		}
		else
		{
			std::cout << std::endl << "Monster is alive...remain HP:" << GetHp();
		}

	}
	
};
class Slime : public Monster
{
public:
	Slime()
	{
		hp = 100;
		power = 10;
		armor = 5;
		isAlive = true;
	}
	void Attack(Player* n)
	{
		n->TakeDamage(power);
	
		std::cout << "Slime attack !!!";
	}
	void Die()
	{
		std::cout << std::endl << "Slime died..!!";
		isAlive = false;
	}

	
};