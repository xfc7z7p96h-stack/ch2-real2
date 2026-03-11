#include <iostream>
#include "new.h"
#include "Monster.h"
#include <string>



int main()
{
	std::string name;
	Player* player;
	int champion;
	std::cout << std::endl << "name:";
	getline(std::cin, name);
	


	do
	{
		std::cout << std::endl << "1. Warrior // 2. Magician // 3. Thief // 4. Archer" << std::endl;
		std::cin >> champion;

		if (champion < 1 || champion > 5)
		{
			std::cout << std::endl << "wrong number try again!!" << std::endl;
		}
	} while (champion < 1 || champion > 5);

	switch (champion)
	{
	case 1:
		player = new Warrior();
		break;

	case 2:
		player = new Magician();
		break;

	case 3:
		player = new Thief();
		break;

	case 4:
		player = new Archer();
		break;

	}

	player->attack();

	delete player;
	player = nullptr;



	return 0;
}