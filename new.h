#pragma once

#include <iostream>
#include <string>


class Player
{
	int hp;
	int power;
	int armor;
	int speed;
	std::string nickname;
public:
	Player()
	{
	}
	Player(std::string nickname)
		:nickname(nickname), hp(10), power(30), armor(10), speed(10)
	{
	}
	

	virtual void attack() = 0;
	void TakeDamage(int amount)
	{
		if (armor > 0)
		{
			amount -= armor;
		}
		hp -= amount;
	}
	void SetHp(int hp)
	{
		this->hp = hp;
	}
	int GetHp()
	{
		return hp;
	}
};
class Warrior : public Player
{
public:
	void attack()
	{
		std::cout << std::endl << "Swing a Sword!!";
	}
};
class Magician : public Player
{
public:
	void attack()
	{
		std::cout << std::endl << "Fireball Launch!!";
	}
};
class Thief : public Player
{
public:
	void attack()
	{
		std::cout << std::endl << "Dagger Stab!!";
	}
};
class Archer : public Player
{
public:
	void attack()
	{
		std::cout << std::endl << "Ice Arrow Launch!!";
	}
};
