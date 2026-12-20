#include <iostream>
#include <string>
#include <random>


// Main Menu Function

void displayMainMenu()
{
	std::cout << "================================\n";
	std::cout << "        GUILD'S MASTER          \n";
	std::cout << "================================\n\n";

	std::cout << "1. Buy Resources\n";
	std::cout << "2. Sell Resources\n";
	std::cout << "3. View Inventory\n";
	std::cout << "4. View Equipment\n";
	std::cout << "5. Craft Products\n";
	std::cout << "6. Character Summary\n";
	std::cout << "7. Iron Ore Mine\n";
	std::cout << "8. Exit Game\n\n";

	std::cout << "================================\n\n";

	std::cout << "Enter your choice:\n";
}


// Gold Currency Function

int calculateGold(int totalWealth)
{
	return totalWealth / 10000;
}


// Silver Currency Function

int calculateSilver(int totalWealth)
{
	return (totalWealth % 10000) / 100;
}


// Copper Currency Function

int calculateCopper(int totalWealth)
{
	return (totalWealth % 100);
}


// Trading Mechanics Function

int calculatePurchaseCost(int price, int quantity)
{
	return (price * quantity);
}

int calculateSaleRevenue(int price, int quantity)
{
	return (price * quantity);
}

bool canPurchase(int wealth, int cost, int quantity)
{
	return wealth >= cost && quantity > 0;
}

bool canSell(int availableQuantity, int quantity)
{
	return availableQuantity >= quantity && quantity > 0;
}

int main()
{
	// Character Identity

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

	int totalWealth = 200;
	int copperCoins = 0;
	int silverCoins = 0;
	int goldCoins = 0;


	// Player Inventory

	int ironOre = 5;
	int wood = 10;
	int hammer = 1;
	int ironSword = 0;


	// Equipment Ownership

	bool hasHammer = hammer > 0;
	bool hasAnvil = false;
	bool hasFurnace = false;
	bool hasTongs = false;


	// Shop Variables

	int purchaseQuantity = 0;
	int sellQuantity = 0;


	// Iron Ore

	int ironOrePrice = 10;
	int ironOreSellPrice = 7;
	int ironOreTotalCost = 0;
	int ironOreTotalRevenue = 0;


	// Crafting Variables

	int ironOreRequired = 3;
	int woodRequired = 2;
	int craftQuantity = 0;
	int totalIronOreRequired = 0;
	int totalWoodRequired = 0;


	// Resource Gathering Variables

	int minimumMiningYield = 1;
	int maximumMiningYield = 5;
	int gatheredIronOre = 0;


	// Random Number Generator

	std::random_device rd;
	std::mt19937 generator(rd());
	std::uniform_int_distribution<int>
		miningYield(minimumMiningYield, maximumMiningYield);


	// Gameplay Control

	bool gameRunning = true;
	int menuChoice = 0;


	// Character Creation

	std::cout << "================================\n";
	std::cout << "      CHARACTER CREATION        \n";
	std::cout << "================================\n\n";
	std::cout << "Enter your character name: \n\n";
	std::cin >> characterName;
	std::cout << "Enter your age: \n\n";
	std::cin >> age;

	if (std::cin.fail())
	{
		std::cout << "Invalid input. Closing the game.\n";
		return 0;
	}


	// Main Gameplay Loop

	while (gameRunning)
	{
		// Currency Conversion

		goldCoins = calculateGold(totalWealth);
		silverCoins = calculateSilver(totalWealth);
		copperCoins = calculateCopper(totalWealth);


		// Main Menu Interface

		displayMainMenu();

		std::cin >> menuChoice;

		if (std::cin.fail())
		{
			std::cout << "Invalid input. Closing the game.\n";
			return 0;
		}


		// Main Menu Selection

		switch (menuChoice)
		{
		case 1:
			// Blacksmith Shop

			std::cout << "================================\n";
			std::cout << "        BLACKSMITH SHOP         \n";
			std::cout << "================================\n\n";

			std::cout << "Available copper coins: " << totalWealth << "\n";
			std::cout << "Iron ore price: " << ironOrePrice << "\n\n";
			std::cout << "How much iron ore would you like to buy?\n\n";
			std::cin >> purchaseQuantity;
			if (std::cin.fail())
			{
				std::cout << "Invalid input. Closing the game.\n";
				return 0;
			}
			ironOreTotalCost = calculatePurchaseCost(ironOrePrice, purchaseQuantity);
			std::cout << "Total cost: " << ironOreTotalCost << "\n\n";


			// Purchase Transaction

			if (canPurchase(totalWealth, ironOreTotalCost, purchaseQuantity))
			{
				totalWealth = totalWealth - ironOreTotalCost;
				ironOre = ironOre + purchaseQuantity;

				std::cout << "================================\n";
				std::cout << "       PURCHASE COMPLETED       \n";
				std::cout << "================================\n\n";

				goldCoins = calculateGold(totalWealth);
				silverCoins = calculateSilver(totalWealth);
				copperCoins = calculateCopper(totalWealth);

				std::cout << "-----------COIN POUCH-----------\n\n";

				std::cout << "Copper Coins: " << copperCoins << "\n";
				std::cout << "Silver Coins: " << silverCoins << "\n";
				std::cout << "Gold Coins: " << goldCoins << "\n\n";

				std::cout << "---------- INVENTORY ----------\n\n";

				std::cout << "Iron Ore: " << ironOre << "\n";
				std::cout << "Wood: " << wood << "\n";
				std::cout << "Hammer: " << hammer << "\n";
				std::cout << "Iron Sword: " << ironSword << "\n\n";

				std::cout << "Thank you for your purchase!\n";
				std::cout << "================================\n";
			}

			else if (purchaseQuantity <= 0)
			{
				std::cout << "================================\n";
				std::cout << "        PURCHASE FAILED         \n";
				std::cout << "================================\n\n";

				std::cout << "Invalid purchase quantity!\n\n";

				std::cout << "You must purchase at least 1 iron ore.\n\n";
				std::cout << "Your wealth and inventory remain unchanged.\n";
			}

			else
			{
				std::cout << "================================\n";
				std::cout << "        PURCHASE FAILED         \n";
				std::cout << "================================\n\n";

				std::cout << "You do not have enough coins!\n\n";

				std::cout << "Your wealth and inventory remain unchanged.\n";
			}
			break;

		case 2:
			// Blacksmith Shop - Selling

			std::cout << "================================\n";
			std::cout << "     BLACKSMITH - SELLING       \n";
			std::cout << "================================\n\n";

			std::cout << "Iron Ore in the inventory: " << ironOre << "\n";
			std::cout << "Selling price: " << ironOreSellPrice << " copper per iron ore\n\n";

			std::cout << "How much iron ore would you like to sell?\n\n";

			std::cin >> sellQuantity;
			if (std::cin.fail())
			{
				std::cout << "Invalid input. Closing the game.\n";
				return 0;
			}
			ironOreTotalRevenue = calculateSaleRevenue(ironOreSellPrice, sellQuantity);
			std::cout << "Total revenue: " << ironOreTotalRevenue << " copper\n";


			// Selling Transaction

			if (canSell(ironOre, sellQuantity))
			{
				totalWealth = totalWealth + ironOreTotalRevenue;
				ironOre = ironOre - sellQuantity;

				std::cout << "================================\n";
				std::cout << "         SALE COMPLETED         \n";
				std::cout << "================================\n\n";

				goldCoins = calculateGold(totalWealth);
				silverCoins = calculateSilver(totalWealth);
				copperCoins = calculateCopper(totalWealth);

				std::cout << "-----------COIN POUCH-----------\n\n";

				std::cout << "Copper Coins: " << copperCoins << "\n";
				std::cout << "Silver Coins: " << silverCoins << "\n";
				std::cout << "Gold Coins: " << goldCoins << "\n\n";

				std::cout << "---------- INVENTORY ----------\n\n";

				std::cout << "Iron Ore: " << ironOre << "\n";
				std::cout << "Wood: " << wood << "\n";
				std::cout << "Hammer: " << hammer << "\n";
				std::cout << "Iron Sword: " << ironSword << "\n\n";

				std::cout << "You sold: " << sellQuantity << "\n";
				std::cout << "You get: " << ironOreTotalRevenue << "\n\n";

				std::cout << "Thank you for trading!\n";
				std::cout << "================================\n";
			}

			else if (sellQuantity <= 0)
			{
				std::cout << "================================\n";
				std::cout << "          SALE FAILED           \n";
				std::cout << "================================\n\n";

				std::cout << "Invalid selling quantity!\n\n";

				std::cout << "You must sell at least 1 iron ore.\n\n";

				std::cout << "Your wealth and inventory remain unchanged.\n";
			}

			else
			{
				std::cout << "================================\n";
				std::cout << "          SALE FAILED           \n";
				std::cout << "================================\n\n";

				std::cout << "You do not have enough iron ore!\n\n";

				std::cout << "Your wealth and inventory remain unchanged.\n";
			}
			break;

		case 3:
			// Player Inventory Interface
			std::cout << "================================\n";
			std::cout << "        PLAYER INVENTORY        \n";
			std::cout << "================================\n\n";

			std::cout << "Iron Ore: " << ironOre << "\n";
			std::cout << "Wood: " << wood << "\n";
			std::cout << "Hammer: " << hammer << "\n";
			std::cout << "Iron Sword: " << ironSword << "\n\n";

			std::cout << "================================\n";
			break;

		case 4:
			// Blacksmith Equipment Interface

			std::cout << "================================\n";
			std::cout << "      BLACKSMITH EQUIPMENT      \n";
			std::cout << "================================\n\n";

			std::cout << "Hammer: ";
			if (hasHammer)
			{
				std::cout << "Owned\n";
			}
			else
			{
				std::cout << "Not Owned\n";
			}
			std::cout << "Anvil: ";

			if (hasAnvil)
			{
				std::cout << "Owned\n";
			}
			else
			{
				std::cout << "Not Owned\n";
			}
			std::cout << "Furnace: ";
			if (hasFurnace)
			{
				std::cout << "Owned\n";
			}
			else
			{
				std::cout << "Not Owned\n";
			}
			std::cout << "Tongs: ";
			if (hasTongs)
			{
				std::cout << "Owned\n\n";
			}
			else
			{
				std::cout << "Not Owned\n\n";
			}


			// Crafting Availability

			std::cout << "-------- CRAFTING STATUS -------\n\n";

			if (hasHammer && hasAnvil && hasFurnace && hasTongs)
			{
				std::cout << "Crafting status: Available\n\n";

				std::cout << "You have all the required equipment.\n";
				std::cout << "You are ready to start crafting!\n\n";
			}

			else
			{
				std::cout << "Crafting status: Unavailable\n\n";

				std::cout << "You are missing essential equipment.\n\n";
			}
			break;

		case 5:
			// Blacksmith Crafting Interface

			std::cout << "================================\n";
			std::cout << "      BLACKSMITH CRAFTING       \n";
			std::cout << "================================\n\n";

			std::cout << "Product: Iron Sword\n\n";

			std::cout << "Recipe per Iron Sword:\n";
			std::cout << "Iron Ore: " << ironOreRequired << "\n";
			std::cout << "Wood: " << woodRequired << "\n\n";

			std::cout << "Available materials:\n";
			std::cout << "Iron Ore: " << ironOre << "\n";
			std::cout << "Wood: " << wood << "\n\n";

			std::cout << "How many iron swords would you like to craft?\n\n";
			std::cin >> craftQuantity;
			if (std::cin.fail())
			{
				std::cout << "Invalid input. Closing the game.\n";
				return 0;
			}
			totalIronOreRequired = ironOreRequired * craftQuantity;
			totalWoodRequired = woodRequired * craftQuantity;

			std::cout << "Required Iron Ore: " << totalIronOreRequired << "\n";
			std::cout << "Required Wood: " << totalWoodRequired << "\n\n";

			// Crafting Validation

			if (craftQuantity > 0 && ironOre >= totalIronOreRequired && wood >= totalWoodRequired && hasHammer && hasTongs && hasFurnace && hasAnvil)
			{
				ironOre = ironOre - totalIronOreRequired;
				wood = wood - totalWoodRequired;
				ironSword = ironSword + craftQuantity;
				std::cout << "================================\n";
				std::cout << "       CRAFTING COMPLETED       \n";
				std::cout << "================================\n\n";

				std::cout << "Iron swords manufactured: " << craftQuantity << "\n\n";

				std::cout << "Materials consumed:\n";
				std::cout << "Iron Ore: " << totalIronOreRequired << "\n";
				std::cout << "Wood: " << totalWoodRequired << "\n\n";

				std::cout << "---------- INVENTORY ----------\n\n";

				std::cout << "Iron Ore: " << ironOre << "\n";
				std::cout << "Wood: " << wood << "\n";
				std::cout << "Hammer: " << hammer << "\n";
				std::cout << "Iron Sword: " << ironSword << "\n\n";

			}
			else if (0 >= craftQuantity)
			{
				std::cout << "================================\n";
				std::cout << "         CRAFTING FAILED        \n";
				std::cout << "================================\n\n";

				std::cout << "Invalid crafting quantity!\n\n";

				std::cout << "Your inventory remains unchanged.\n\n";
			}
			else if (!hasHammer || !hasTongs || !hasAnvil || !hasFurnace)
			{
				std::cout << "================================\n";
				std::cout << "         CRAFTING FAILED        \n";
				std::cout << "================================\n\n";

				std::cout << "You are missing essential equipment!\n\n";

				std::cout << "Your inventory remains unchanged.\n\n";
			}
			else
			{
				std::cout << "================================\n";
				std::cout << "         CRAFTING FAILED        \n";
				std::cout << "================================\n\n";

				std::cout << "You do not have enough materials!\n\n";

				std::cout << "Your inventory remains unchanged.\n\n";
			}

			std::cout << "================================\n\n";
			break;

		case 6:
			// Character Summary Interface

			std::cout << "------ CHARACTER SUMMARY -------\n\n";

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

			std::cout << "================================\n";
			break;

		case 7:
			// Iron Ore Mine

			std::cout << "================================\n";
			std::cout << "          IRON ORE MINE         \n";
			std::cout << "================================\n\n";

			std::cout << "You enter the mine...\n\n";


			std::cout << "Current iron ore: " << ironOre << "\n\n";

			std::cout << "Minimum Mining Yield: " << minimumMiningYield << "\n";
			std::cout << "Maximum Mining Yield: " << maximumMiningYield << "\n\n";

			// Mining Calculation

			gatheredIronOre = miningYield(generator);
			ironOre = ironOre + gatheredIronOre;

			std::cout << "You gathered " << gatheredIronOre << " iron ore!\n\n";

			std::cout << "Updated iron ore: " << ironOre << "\n";

			std::cout << "================================\n";
			break;

		case 8:
			gameRunning = false;

			std::cout << "================================\n";
			std::cout << "      THANK YOU FOR PLAYING     \n";
			std::cout << "================================\n\n";

			std::cout << "Your medieval adventure ends here.\n\n";

			std::cout << "================================\n";
			break;

		default:
			std::cout << "Invalid menu selection!\n";
			std::cout << "Please select a number between 1 and 8.\n";
			break;
		}
	}

	return 0;
}