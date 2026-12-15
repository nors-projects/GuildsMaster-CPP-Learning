#include <iostream>
#include <string>

int main()
{
	//Character Identity

	std::string characterName = "";
    
	std::string profession = "Blacksmith";

	std::string guildRank = "Apprentice";


    // Player Statics

	int copperCoins = 200;

	int health = 100;

	int hunger = 20;


	//Player Inventory

	int ironOre = 5;

	int wood = 10;

	int hammer = 1;


	// Character Creation

	std::cout << "================================\n";

	std::cout << "      CHARACTER CREATION        \n";

	std::cout << "================================\n\n";

	std::cout << "Enter your character name: \n\n";
	
	std::cin >> characterName;


    //Game Interface

	std::cout << "================================\n";

	std::cout << "        GUILD'S MASTER          \n";

	std::cout << "================================\n\n";

	std::cout << "Character: " << characterName << "\n";

	std::cout << "Profession: " << profession << "\n";

	std::cout << "Guild Rank: " << guildRank << "\n\n";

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