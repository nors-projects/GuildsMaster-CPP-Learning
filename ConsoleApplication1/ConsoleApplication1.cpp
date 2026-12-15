#include <iostream>

int main()
{
	int copperCoins = 200;

	int health = 100;

	int hunger = 20;

	int ironOre = 5;

	int wood = 10;

	int hammer = 1;

	std::cout << "================================\n";

	std::cout << "        GUILD'S MASTER          \n";

	std::cout << "================================\n\n";

	std::cout << "Character: NorS\n";

	std::cout << "Profession: Blacksmith\n";

	std::cout << "Guild Rank: Apprentice\n\n";

	std::cout << "--------- PLAYER STATS ---------\n\n";

	std::cout << "Health: " << health << "\n";

	std::cout << "Hunger: " << hunger << "\n";

	std::cout << "Copper Coins: " << copperCoins << "\n\n";

	std::cout << "---------- INVENTORY ----------\n\n";

	std::cout << "Iron Ore: " << ironOre << "\n";

	std::cout << "Wood: " << wood << "\n";

	std::cout << "Hammer: " << hammer << "\n\n";

	std::cout << "================================\n";

	std::cout << "Your medieval adventure begins!\n";

	std::cout << "================================\n";

    return 0;
}