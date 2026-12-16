#include <iostream>
#include <string>

int main()
{
	//Character Identity

	std::string characterName = "";
	std::string profession = "Blacksmith";
    std::string guildRank = "Apprentice";
	int age = 0;


    // Player Statistics

	int health = 100;
	int hunger = 20;
	int stamina = 100;


	// Progression

	int experience = 0;
	int reputation = 0;


	// Coin Pouch

	int copperCoins = 200;
	int silverCoins = 0;
	int goldCoins = 0;


	//Player Inventory

	int ironOre = 5;
	int wood = 10;
	int hammer = 1;


	//Shop Variables

	//Iron Ore

	int ironOrePrice = 10;
	int purchaseQuantity = 0;
	int ironOreTotalCost = 0;


	// Character Creation

	std::cout << "================================\n";
	std::cout << "      CHARACTER CREATION        \n";
	std::cout << "================================\n\n";
	std::cout << "Enter your character name: \n";
	std::cin >> characterName;
	std::cout << "Enter your age: \n\n";
	std::cin >> age;


    //Game Interface

	std::cout << "================================\n";
	std::cout << "        GUILD'S MASTER          \n";
	std::cout << "================================\n\n";
	std::cout << "Character: " << characterName << "\n";
	std::cout << "Age: " << age << "\n";
	std::cout << "Profession: " << profession << "\n";
	std::cout << "Guild Rank: " << guildRank << "\n\n";

	std::cout << "--------- PLAYER STATS ---------\n\n";

	std::cout << "Health: " << health << "\n";
	std::cout << "Hunger: " << hunger << "\n";
	std::cout << "Stamina: " << stamina << "\n\n";

	std::cout << "--------- PROGRESSION ----------\n\n";

	std::cout << "Experience: " << experience << "\n";
	std::cout << "Reputation: " << reputation << "\n\n";


	std::cout << "-----------COIN POUCH-----------\n\n";

	std::cout << "Copper Coins: " << copperCoins << "\n";
	std::cout << "Silver Coins: " << silverCoins << "\n";
	std::cout << "Gold Coins: " << goldCoins << "\n\n";

	std::cout << "---------- INVENTORY ----------\n\n";

	std::cout << "Iron Ore: " << ironOre << "\n";
	std::cout << "Wood: " << wood << "\n";
	std::cout << "Hammer: " << hammer << "\n\n";

	std::cout << "================================\n";
	std::cout << "Your medieval adventure begins!\n";
	std::cout << "================================\n";


	//Blacksmith Shop

	std::cout << "================================\n";
	std::cout << "        BLACKSMITH SHOP         \n";
	std::cout << "================================\n\n";

	std::cout << "Available copper coins: " << copperCoins << "\n";
	std::cout << "Iron ore price: " << ironOrePrice << "\n\n";
	std::cout << "How much iron ore would you like to buy?\n\n";
	std::cin >> purchaseQuantity;
	ironOreTotalCost = ironOrePrice * purchaseQuantity;
	std::cout << "Total cost: " << ironOreTotalCost << "\n\n";


	// Purchase Transaction

	copperCoins = copperCoins - ironOreTotalCost;
	ironOre = ironOre + purchaseQuantity;

	std::cout << "================================\n";
	std::cout << "       PURCHASE COMPLETED       \n";
	std::cout << "================================\n\n";

	std::cout << "-----------COIN POUCH-----------\n\n";

	std::cout << "Copper Coins: " << copperCoins << "\n";
	std::cout << "Silver Coins: " << silverCoins << "\n";
	std::cout << "Gold Coins: " << goldCoins << "\n\n";

	std::cout << "---------- INVENTORY ----------\n\n";

	std::cout << "Iron Ore: " << ironOre << "\n";
	std::cout << "Wood: " << wood << "\n";
	std::cout << "Hammer: " << hammer << "\n\n";

	std::cout << "Thank you for your purchase!\n";
	std::cout << "================================\n";





    return 0;
}