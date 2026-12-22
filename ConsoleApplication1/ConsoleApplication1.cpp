#include <iostream>
#include <string>
#include <random>


// Main Menu Function

void displayMainMenu()
{
	std::cout << "================================\n";
	std::cout << "        GUILD'S MASTER          \n";
	std::cout << "================================\n\n";

	std::cout << "1.  Buy Resources\n";
	std::cout << "2.  Sell Resources\n";
	std::cout << "3.  View Inventory\n";
	std::cout << "4.  View Equipment\n";
	std::cout << "5.  Craft Products\n";
	std::cout << "6.  Character Summary\n";
	std::cout << "7.  Iron Ore Mine\n";
	std::cout << "8.  Rest\n";
	std::cout << "9.  Eat\n";
	std::cout << "10. Exit Game\n\n";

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


	// Player Statistics Constants

	const int maximumStamina = 100;
	const int miningStaminaCost = 10;
	const int restingRecovery = 25;
	const int maximumFullness = 100;
	const int miningFullnessCost = 5;
	const int restingFullnessCost = 2;
	const int breadFullnessRecovery = 20;
	const int starvationDamage = 5;


	// Unconsciousness Constants

	const int unconsciousnessPenaltyPercent = 20;
	const int unconsciousnessHealthRecovery = 30;
	const int unconsciousnessStaminaRecovery = 20;
	const int unconsciousnessFullnessRecovery = 10;


	// Player Statistics

	int health = 100;
	int fullness = maximumFullness;
	int stamina = maximumStamina;


	// Progression

	int experience = 0;
	int reputation = 0;


	// Coin Pouch

	int totalWealth = 200;
	int copperCoins = 0;
	int silverCoins = 0;
	int goldCoins = 0;


	// Player Inventory //

	// Inventory Constants

	const int inventorySize = 5;


	// Resource Index Constants

	const int ironOreIndex = 0;
	const int woodIndex = 1;
	const int breadIndex = 2;
	const int hammerIndex = 3;
	const int ironSwordIndex = 4;

	// Item Names

	std::string itemNames[inventorySize] = { "Iron Ore", "Wood", "Bread", "Hammer", "Iron Sword" };

	// Item Quantities

	int itemQuantities[inventorySize] = { 5, 10, 3, 1, 0 };


	// Equipment Ownership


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
		// Equipment Ownership Update

		bool hasHammer = (itemQuantities[hammerIndex] > 0);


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
				itemQuantities[ironOreIndex] = itemQuantities[ironOreIndex] + purchaseQuantity;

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

				for (int i = 0; i < inventorySize;i++)
				{
					std::cout << itemNames[i] << ": " << itemQuantities[i] << "\n";
				}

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

			std::cout << "Iron Ore in the inventory: " << itemQuantities[ironOreIndex] << "\n";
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

			if (canSell(itemQuantities[ironOreIndex], sellQuantity))
			{
				totalWealth = totalWealth + ironOreTotalRevenue;
				itemQuantities[ironOreIndex] = itemQuantities[ironOreIndex] - sellQuantity;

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

				for (int i = 0; i < inventorySize;i++)
				{
					std::cout << itemNames[i] << ": " << itemQuantities[i] << "\n";
				}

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

			for (int i = 0; i < inventorySize;i++)
			{
				std::cout << itemNames[i] << ": " << itemQuantities[i] << "\n";
			}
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
			std::cout << "Iron Ore: " << itemQuantities[ironOreIndex] << "\n";
			std::cout << "Wood: " << itemQuantities[woodIndex] << "\n\n";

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

			if (craftQuantity > 0 &&
				itemQuantities[ironOreIndex] >=
				totalIronOreRequired &&
				itemQuantities[woodIndex] >=
				totalWoodRequired &&
				hasHammer &&
				hasTongs &&
				hasFurnace &&
				hasAnvil)
			{
				itemQuantities[ironOreIndex] = itemQuantities[ironOreIndex] - totalIronOreRequired;
				itemQuantities[woodIndex] = itemQuantities[woodIndex] - totalWoodRequired;
				itemQuantities[ironSwordIndex] = itemQuantities[ironSwordIndex] + craftQuantity;

				std::cout << "================================\n";
				std::cout << "       CRAFTING COMPLETED       \n";
				std::cout << "================================\n\n";

				std::cout << "Iron swords manufactured: " << craftQuantity << "\n\n";

				std::cout << "Materials consumed:\n";
				std::cout << "Iron Ore: " << totalIronOreRequired << "\n";
				std::cout << "Wood: " << totalWoodRequired << "\n\n";

				std::cout << "---------- INVENTORY ----------\n\n";

				for (int i = 0; i < inventorySize;i++)
				{
					std::cout << itemNames[i] << ": " << itemQuantities[i] << "\n";
				}

			}
			else if (craftQuantity <= 0)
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
			std::cout << "Fullness: " << fullness << "\n";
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


			std::cout << "Current iron ore: " << itemQuantities[ironOreIndex] << "\n\n";

			std::cout << "Current Health: " << health << "\n";
			std::cout << "Current Stamina: " << stamina << "\n";
			std::cout << "Mining Stamina Cost: " << miningStaminaCost << "\n\n";

			if (stamina >= miningStaminaCost)
			{
				std::cout << "Minimum Mining Yield: " << minimumMiningYield << "\n";
				std::cout << "Maximum Mining Yield: " << maximumMiningYield << "\n\n";

				// Mining Calculation

				gatheredIronOre = miningYield(generator);
				itemQuantities[ironOreIndex] = itemQuantities[ironOreIndex] + gatheredIronOre;
				stamina = stamina - miningStaminaCost;
				if (fullness == 0)
				{
					const int previousHealth = health;
					health = health - starvationDamage;

					if (health < 0)
					{
						health = 0;
					}

					const int actualHealthLost = previousHealth - health;

					std::cout << "================================\n";
					std::cout << "            STARVATION          \n";
					std::cout << "================================\n\n";

					std::cout << "You are starving!\n";
					std::cout << "Mining has damaged your health.\n\n";

					std::cout << "Health lost: " << actualHealthLost << "\n";
					std::cout << "Remaining Health: " << health << "\n";
					std::cout << "================================\n";
				}
				fullness = fullness - miningFullnessCost;

				if (fullness < 0)
				{
					fullness = 0;
				}

				if (health == 0)
				{
					// Financial Penalty

					const int wealthLost = totalWealth * unconsciousnessPenaltyPercent / 100;

					totalWealth = totalWealth - wealthLost;

					// Player Recovery

					health = unconsciousnessHealthRecovery;
					stamina = unconsciousnessStaminaRecovery;
					fullness = unconsciousnessFullnessRecovery;

					std::cout << "================================\n";
					std::cout << "           UNCONSCIOUS          \n";
					std::cout << "================================\n\n";

					std::cout << "You have collapsed from exhaustion!\n\n";

					std::cout << "A travelling healer has rescued you.\n";
					std::cout << "You have lost " << unconsciousnessPenaltyPercent << "% of your wealth.\n\n";

					std::cout << "Copper lost: " << wealthLost << "\n";
					std::cout << "Remaining wealth: " << totalWealth << " copper\n\n";

					std::cout << "================================\n";
					std::cout << "             RECOVERY           \n";
					std::cout << "================================\n\n";

					std::cout << "Health: " << health << "\n";
					std::cout << "Stamina: " << stamina << "\n";
					std::cout << "Fullness: " << fullness << "\n\n";

					std::cout << "You are back on your feet!\n";
					std::cout << "================================\n";
				}

				std::cout << "You gathered " << gatheredIronOre << " iron ore!\n\n";

				std::cout << "Updated iron ore: " << itemQuantities[ironOreIndex] << "\n";
				std::cout << "Remaining Health: " << health << "\n";
				std::cout << "Remaining Stamina: " << stamina << "\n";
				std::cout << "Remaining Fullness: " << fullness << "\n";
				std::cout << "================================\n";
			}

			else
			{
				std::cout << "================================\n";
				std::cout << "          MINING FAILED         \n";
				std::cout << "================================\n\n";

				std::cout << "You do not have enough stamina!\n\n";

				std::cout << "You need to rest before mining again.\n\n";

				std::cout << "Your inventory remains unchanged.\n";
				std::cout << "================================\n";
			}
			break;

		case 8:
			// Rest Calculation

			std::cout << "================================\n";
			std::cout << "        REST AND RECOVER        \n";
			std::cout << "================================\n\n";

			std::cout << "Current Stamina: " << stamina << "\n";
			std::cout << "Maximum Stamina: " << maximumStamina << "\n";
			std::cout << "Resting Recovery: " << restingRecovery << "\n";
			std::cout << "Current Fullness: " << fullness << "\n";
			std::cout << "Resting Fullness Cost: " << restingFullnessCost << "\n\n";

			std::cout << "================================\n";

			if (stamina < maximumStamina)
			{
				stamina = stamina + restingRecovery;
				fullness = fullness - restingFullnessCost;

				if (stamina > maximumStamina)
				{
					stamina = maximumStamina;
				}

				if (fullness < 0)
				{
					fullness = 0;
				}
				std::cout << "================================\n";
				std::cout << "         REST COMPLETED         \n";
				std::cout << "================================\n\n";

				std::cout << "You feel refreshed!\n\n";

				std::cout << "Updated Stamina: " << stamina << "\n";
				std::cout << "Updated Fullness: " << fullness << "\n";
				std::cout << "================================\n";
			}
			else
			{
				std::cout << "================================\n";
				std::cout << "        REST UNAVAILABLE        \n";
				std::cout << "================================\n\n";

				std::cout << "You are already fully rested!\n\n";

				std::cout << "Your stamina remains unchanged.\n";
				std::cout << "================================\n";
			}
			break;

		case 9:
			std::cout << "================================\n";
			std::cout << "        FOOD CONSUMPTION        \n";
			std::cout << "================================\n\n";

			std::cout << "Current Fullness: " << fullness << "\n";
			std::cout << "Maximum Fullness: " << maximumFullness << "\n";
			std::cout << "Available Bread: " << itemQuantities[breadIndex] << "\n";
			std::cout << "Bread Recovery: " << breadFullnessRecovery << "\n\n";

			if (maximumFullness > fullness && itemQuantities[breadIndex] > 0)
			{
				itemQuantities[breadIndex] = itemQuantities[breadIndex] - 1;
				fullness = fullness + breadFullnessRecovery;

				if (fullness > maximumFullness)
				{
					fullness = maximumFullness;
				}

				// Eating Successful

				std::cout << "================================\n";
				std::cout << "       YOU ATE SOME FOOD        \n";
				std::cout << "================================\n\n";

				std::cout << "You ate one piece of bread!\n\n";

				std::cout << "Updated Fullness: " << fullness << "\n";
				std::cout << "Remaining Bread: " << itemQuantities[breadIndex] << "\n";
				std::cout << "================================\n";
			}
			else if (maximumFullness == fullness)
			{
				// Eating Unavailable

				std::cout << "================================\n";
				std::cout << "      YOU ARE ALREADY FULL      \n";
				std::cout << "================================\n\n";

				std::cout << "You are stuffed!\n\n";

				std::cout << "Fullness: " << fullness << "\n";
				std::cout << "Remaining Bread: " << itemQuantities[breadIndex] << "\n";
				std::cout << "================================\n";
			}
			else
			{
				// No Bread Remaining

				std::cout << "================================\n";
				std::cout << "        NOT ENOUGH BREAD        \n";
				std::cout << "================================\n\n";

				std::cout << "You do not have enough bread!\n\n";

				std::cout << "Fullness: " << fullness << "\n";
				std::cout << "Remaining Bread: " << itemQuantities[breadIndex] << "\n";
				std::cout << "================================\n";
			}



			break;

		case 10:
			gameRunning = false;

			std::cout << "================================\n";
			std::cout << "      THANK YOU FOR PLAYING     \n";
			std::cout << "================================\n\n";

			std::cout << "Your medieval adventure ends here.\n\n";

			std::cout << "================================\n";
			break;

		default:
			std::cout << "Invalid menu selection!\n";
			std::cout << "Please select a number between 1 and 10.\n";
			break;
		}
	}

	return 0;
}