# Guild's Master — C++ Game Development Project

**Developer:** Norbert Szegedi (NorS)\
**Status:** Active development — interactive console-based C++ prototype\
**Portfolio target:** 20 January 2027

## Project Overview

In Guild's Master, you start as an apprentice blacksmith with 5 iron ore, 3 loaves of bread and 200 copper. You can mine more ore, sell it for income or buy supplies. Mining uses stamina and fullness, so you need to decide when to rest or eat. The forge checks your tools and materials before it lets you craft iron swords.

I built this C++ console prototype for my Games Programming admissions portfolio at SAE Institute. My long-term goal is a 3D medieval trading and management game where players can develop professions, run businesses and lead guilds together.

[Getting started](https://github.com/nors-projects/GuildsMaster-CPP-Learning/blob/master/README.md#getting-started) · [Mining example](https://github.com/nors-projects/GuildsMaster-CPP-Learning/blob/master/README.md#iron-ore-mining) · [Survival and recovery](https://github.com/nors-projects/GuildsMaster-CPP-Learning/blob/master/README.md#survival-and-recovery) · [Development roadmap](https://github.com/nors-projects/GuildsMaster-CPP-Learning/blob/master/README.md#development-roadmap) · [Runtime testing](https://github.com/nors-projects/GuildsMaster-CPP-Learning/blob/master/README.md#runtime-testing)

## Development Progress

| **Development Progress**        | **Status**                               |
| ------------------------------- | ---------------------------------------- |
| Core Modules Completed          | 18/30                                    |
| Curriculum Completion           | 60%                                      |
| Optional Modules Completed      | 1                                        |
| Latest Completed Module         | GM-018 — Survival and Recovery           |
| Next Module                     | GM-019 — Arrays and Resource Management  |
| Successful Manual Runtime Tests | 77                                       |

## Current Features

### Character System

- Interactive character name and age selection.
- Character profession and guild rank.
- Health, fullness and stamina, each starting at 100.
- Experience and reputation variables.
- Independent character summary interface.
- Character identity preservation throughout gameplay.

### Currency and Economy

- Coin Pouch with copper, silver and gold denominations.
- Centralised wealth management.
- Automatic currency conversion and synchronisation using reusable functions.
- Independent resource purchasing and selling activities.
- Separate buying and selling prices.
- Reusable functions for purchase cost and sales revenue calculations.
- Reusable Boolean functions for purchase affordability and resource availability validation.
- Transaction validation using multiple function parameters.
- Protection against zero and negative transaction quantities.
- Automatic wealth and inventory updates.
- Transaction success and failure messages.

### Resource Gathering

- Visit the Iron Ore Mine to gather 1–5 units of ore per successful attempt.
- See the current inventory, possible yield and updated ore total.
- Sell mined ore at the blacksmith shop or keep it for crafting.

### Survival and Recovery

- Spend stamina and fullness when mining.
- Rest to recover stamina and eat bread to restore fullness.
- Take starvation damage when starting a successful mining action with zero fullness.
- Recover from unconsciousness with reduced statistics and a percentage-based financial penalty.

### Inventory and Equipment

- Independent player inventory interface.
- Inventory containing iron ore, wood, bread, a hammer and iron swords.
- Boolean-based equipment ownership system.
- Individual blacksmith equipment ownership checks.
- Independent equipment inspection interface.
- Crafting availability determined by required equipment.
- Inventory protection during unsuccessful transactions.

### Crafting and Manufacturing

- Independent iron sword manufacturing system.
- Quantity-based crafting recipes.
- Dynamic material requirement calculations.
- Equipment ownership validation.
- Resource availability validation.
- Raw material consumption.
- Finished product manufacturing.
- Crafting success and failure messages.

### Interactive Gameplay

- Interactive ten-option main gameplay menu presented by a reusable function.
- Continuous gameplay using a persistent main gameplay loop.
- Menu-driven architecture using switch statements.
- Independent gameplay activity selection.
- Automatic return to the main menu after completing activities.
- Persistent wealth, inventory and manufactured products throughout gameplay.
- Invalid numerical menu selection handling.
- Numerical input failure detection.
- Controlled game termination with a farewell interface.

## Gameplay Example

### Character Creation

```
================================
      CHARACTER CREATION
================================

Enter your character name:

Ragnar

Enter your age:

23

```

### Interactive Main Menu

```
================================
        GUILD'S MASTER
================================

1. Buy Resources
2. Sell Resources
3. View Inventory
4. View Equipment
5. Craft Products
6. Character Summary
7. Iron Ore Mine
8. Rest
9. Eat
10. Exit Game

================================

Enter your choice:

```

The player can independently select any available activity without being required to complete unrelated gameplay actions.

### Character Summary

Selecting option 6 displays the player's current character information, statistics, progression and wealth.

```
------ CHARACTER SUMMARY -------

Character: Ragnar
Age: 23
Profession: Blacksmith
Guild Rank: Apprentice

--------- PLAYER STATS ---------

Health: 100
Fullness: 100
Stamina: 100

--------- PROGRESSION ----------

Experience: 0
Reputation: 0

-----------COIN POUCH-----------

Copper Coins: 0
Silver Coins: 2
Gold Coins: 0

================================

```

### Player Inventory

Selecting option 3 displays the player's current inventory.

```
================================
        PLAYER INVENTORY
================================

Iron Ore: 5
Wood: 10
Bread: 3
Hammer: 1
Iron Sword: 0

================================

```

The inventory reflects mining, purchases, sales, eating and successful crafting.

## Iron Ore Mining

Choose **7. Iron Ore Mine** to mine once. You need at least 10 stamina. If you have less, the attempt ends without changing your statistics or inventory. Each of the five possible yields has an equal chance. The same yield can occur on consecutive visits.

```
================================
          IRON ORE MINE
================================

You enter the mine...

Current iron ore: 5

Current Health: 100
Current Stamina: 100
Mining Stamina Cost: 10

Minimum Mining Yield: 1
Maximum Mining Yield: 5

You gathered 4 iron ore!

Updated iron ore: 9
Remaining Health: 100
Remaining Stamina: 90
Remaining Fullness: 95
================================

```

I initialise the generator once before the gameplay loop. Each successful visit uses the next draw from the generator. The variable `gatheredIronOre` holds the latest yield, while `ironOre` keeps the running total shared by mining, trading and crafting.

```
gatheredIronOre = miningYield(generator);
ironOre = ironOre + gatheredIronOre;
```

### One recorded session

| **Action**                                         | **Iron ore in inventory** | **Wealth in copper** |
| -------------------------------------------------- | ------------------------- | -------------------- |
| Start                                              | 5                         | 200                  |
| Mine five times, gathering 4, 4, 2, 5 and 3        | 23                        | 200                  |
| Sell the 18 gathered ore at 7 copper each          | 5                         | 326                  |
| Buy 10 ore at 10 copper each                       | 15                        | 226                  |
| Mine once more and gather 5                        | 20                        | 226                  |
| Attempt to craft five swords without all the tools | 20                        | 226                  |

The five swords required 15 ore and 10 wood. The player had enough materials but lacked an anvil, a furnace and tongs. The forge rejected the request and left all 20 ore and 10 wood in the inventory.

### Resting, Eating and Starvation

| **Action** | **Requirement** | **Effect** |
| --- | --- | --- |
| 7. Iron Ore Mine | At least 10 stamina | Spend 10 stamina and up to 5 fullness. Gain 1–5 iron ore. |
| 8. Rest | Stamina below 100 | Recover up to 25 stamina and spend up to 2 fullness. |
| 9. Eat | Fullness below 100 and at least one loaf | Consume one loaf and restore up to 20 fullness. |

I check fullness before subtracting the mining cost. A player who starts with 5 fullness finishes the trip at zero and keeps their health. The next successful mining trip costs 5 health unless the player eats first. Resting at zero fullness still works.

### Unconsciousness and Recovery

When health reaches zero, the player keeps their inventory, including the ore they just gathered. A travelling healer restores health to 30, stamina to 20 and fullness to 10. These are fixed values, so the recovery assignments replace the previous values.

I calculate the healer’s 20% fee from total wealth in copper. Multiplying before dividing preserves the percentage until the final integer division.

```cpp
const int wealthLost = totalWealth * unconsciousnessPenaltyPercent / 100;
totalWealth = totalWealth - wealthLost;
```

For example, a player with 357 copper loses 71 copper and wakes with 286. Recovery also works with an empty coin pouch.

## Currency System

| **Currency** | **Copper equivalent** |
| ------------ | --------------------- |
| Copper       | 1                     |
| Silver       | 100                   |
| Gold         | 10,000                |

Total wealth is stored in copper equivalents as a single source of truth.

Integer division and modulo calculate the displayed currency denominations.

Currency values are synchronised at the beginning of each gameplay iteration and following successful trading transactions.

## Reusable Functions and Modular Architecture

GM-015 introduced four reusable functions, and GM-016 extended this approach with four additional trading functions. Eight reusable functions are now defined before `main()`.

| **Function**                                      | **Return type** | **Responsibility**                                                             |
| ------------------------------------------------- | --------------- | ------------------------------------------------------------------------------ |
| `displayMainMenu()`                               | `void`          | Display the ten-option menu and input prompt                                   |
| `calculateGold(int totalWealth)`                  | `int`           | Return whole gold coins                                                        |
| `calculateSilver(int totalWealth)`                | `int`           | Return remaining whole silver coins                                            |
| `calculateCopper(int totalWealth)`                | `int`           | Return remaining copper coins                                                  |
| `calculatePurchaseCost(int price, int quantity)`  | `int`           | Return the total purchase cost in copper equivalents                           |
| `calculateSaleRevenue(int price, int quantity)`   | `int`           | Return the total sales revenue in copper equivalents                           |
| `canPurchase(int wealth, int cost, int quantity)` | `bool`          | Return whether the purchase is affordable and the quantity is positive         |
| `canSell(int availableQuantity, int quantity)`    | `bool`          | Return whether sufficient resources are available and the quantity is positive |

The currency functions receive total wealth by value and return calculated denominations without changing the player's wealth or printing output.

```
goldCoins = calculateGold(totalWealth);
silverCoins = calculateSilver(totalWealth);
copperCoins = calculateCopper(totalWealth);
```

These calls replace repeated formulas at the beginning of the gameplay loop and after successful purchases and sales. Existing variables are reassigned rather than redeclared, avoiding variable shadowing.

### Modular Trading Functions (GM-016)

The new trading functions receive their parameters by value and return calculated amounts or Boolean validation results without modifying the original player variables.

Purchase and sale calculations are performed through reusable function calls:

```
ironOreTotalCost = calculatePurchaseCost(ironOrePrice, purchaseQuantity);
ironOreTotalRevenue = calculateSaleRevenue(ironOreSellPrice, sellQuantity);
```

The transaction conditions use the returned Boolean results:

```
if (canPurchase(totalWealth, ironOreTotalCost, purchaseQuantity))
{
    // Process successful purchase.
}
```

```
if (canSell(ironOre, sellQuantity))
{
    // Process successful sale.
}
```

The purchase validation requires sufficient wealth and a quantity greater than zero. The sale validation requires sufficient inventory and a quantity greater than zero. Exact affordability and exact inventory quantities are accepted.

Calculation, validation and transaction execution have distinct responsibilities. The functions calculate or validate; the existing switch cases perform the actual wealth and inventory updates, currency synchronisation and transaction messages.

This refactoring applies the DRY principle, introduces reusable parameterised trading logic and makes it easier to extend calculations to additional resources later. Trading execution, crafting and most interface code remain inside `main()`.

## Two-Way Trading Economy

The trading system allows players to independently purchase and sell resources through the interactive main menu.

- Transaction validation using reusable Boolean functions and logical operators.
- Calculation functions accept resource price and quantity as independent arguments.
- Protection against negative and zero purchase quantities.
- Separate error messages for invalid quantities and insufficient funds.
- Multiple transaction outcomes using if, else if and else statements.
- Resource purchasing and selling.
- Independent buying and selling prices.
- Sales revenue calculation.
- Inventory availability validation.
- Protection against negative and zero selling quantities.
- Automatic wealth and inventory updates.
- Currency recalculation after successful transactions.
- Transaction confirmation and failure messages.

### Current Resource Prices

| **Resource** | **Purchase Price** | **Selling Price** |
| ------------ | ------------------ | ----------------- |
| Iron Ore     | 10 copper          | 7 copper          |

### Resource Purchasing Example

The player purchases five iron ore for ten copper each.

| **Attribute**         | **Before** | **After** |
| --------------------- | ---------- | --------- |
| Total Wealth (Copper) | 200        | 150       |
| Iron Ore              | 5          | 10        |
| Wood                  | 10         | 10        |
| Hammer                | 1          | 1         |
| Iron Sword            | 0          | 0         |

The transaction deducts 50 copper from the player's wealth and adds five iron ore to the inventory.

### Resource Selling Example

The player sells three iron ore for seven copper each.

```
================================
         SALE COMPLETED
================================

-----------COIN POUCH-----------

Copper Coins: 21
Silver Coins: 2
Gold Coins: 0

---------- INVENTORY ----------

Iron Ore: 2
Wood: 10
Hammer: 1
Iron Sword: 0

You sold: 3
You get: 21

Thank you for trading!
================================

```

The transaction increases the player's total wealth from 200 to 221 copper while reducing the iron ore inventory from five to two.

## Equipment Ownership and Crafting Availability

- Boolean-based blacksmith equipment ownership system.
- Hammer ownership derived from the initial inventory quantity.
- Individual ownership checks for hammer, anvil, furnace and tongs.
- Player-friendly equipment ownership interface.
- Independent equipment inspection through the main menu.
- Crafting availability determined by required equipment.
- Equipment requirements verified during manufacturing.

### Equipment Ownership Example

Selecting option 4 allows the player to inspect their equipment and crafting availability.

```
================================
      BLACKSMITH EQUIPMENT
================================

Hammer: Owned
Anvil: Not Owned
Furnace: Not Owned
Tongs: Not Owned

-------- CRAFTING STATUS -------

Crafting status: Unavailable

You are missing essential equipment.

```

Crafting availability requires ownership of a hammer, anvil, furnace and tongs.

The equipment ownership system was successfully tested across five different ownership scenarios during GM-011 and subsequently integrated into the interactive main menu during GM-014.

## Crafting and Manufacturing System

The crafting system allows players to manufacture finished products using available resources and equipment. Successful crafting currently requires temporarily enabling the missing equipment in the source code because equipment acquisition has not yet been implemented.

- Independent crafting activity through the main menu.
- Interactive iron sword crafting interface.
- Quantity-based crafting recipes.
- Dynamic material requirement calculations.
- Equipment ownership validation.
- Resource availability validation.
- Raw material consumption.
- Finished product manufacturing.
- Inventory protection during failed crafting transactions.
- Formatted success and failure messages.

### Iron Sword Crafting Recipe

| **Material** | **Quantity Required** |
| ------------ | --------------------- |
| Iron Ore     | 3                     |
| Wood         | 2                     |

### Required Equipment

| **Equipment** | **Required** |
| ------------- | ------------ |
| Hammer        | Yes          |
| Anvil         | Yes          |
| Furnace       | Yes          |
| Tongs         | Yes          |

### Iron Sword Crafting Example

Example: Manufacturing two iron swords.

| **Resource** | **Before** | **After** |
| ------------ | ---------- | --------- |
| Iron Ore     | 6          | 0         |
| Wood         | 4          | 0         |
| Hammer       | 1          | 1         |
| Iron Sword   | 0          | 2         |

Crafting is only successful when the player selects a positive manufacturing quantity, owns all required equipment and possesses sufficient raw materials.

Failed manufacturing transactions do not modify the player's inventory under the supported input conditions.

The current crafting recipe is a simplified fictional gameplay mechanic designed to demonstrate programming fundamentals.

## Interactive Gameplay System

Introduced in GM-013 and expanded in GM-014, the continuous gameplay system allows players to perform multiple independent gameplay activities without restarting the application.

The gameplay architecture combines while loops with switch statements, allowing individual systems to execute according to the player's selection.

### Gameplay Architecture

```
Character Creation
        |
        v
    Main Gameplay Loop <--------+
        |                       |
    Currency Function Calls     |
        |                       |
    displayMainMenu()           |
        |                       |
    Switch Statement            |
        |                       |
        +-- Buy Resources ------+
        +-- Sell Resources -----+
        +-- View Inventory -----+
        +-- View Equipment -----+
        +-- Craft Products -----+
        +-- Character Summary --+
        +-- Iron Ore Mine ------+
        +-- Rest ---------------+
        +-- Eat ----------------+
        +-- Invalid Selection --+
        |
        +-- Exit Game
                |
          Loop Terminates
                |
          Application Ends

```

### Main Menu Functionality

| **Menu Option**      | **Functionality**                                                |
| -------------------- | ---------------------------------------------------------------- |
| 1. Buy Resources     | Purchase iron ore using available wealth                         |
| 2. Sell Resources    | Sell iron ore from the player's inventory                        |
| 3. View Inventory    | Display current resources, equipment items and finished products |
| 4. View Equipment    | Display equipment ownership and crafting availability            |
| 5. Craft Products    | Manufacture iron swords using available materials and equipment  |
| 6. Character Summary | Display character identity, statistics, progression and wealth   |
| 7. Iron Ore Mine     | Gather 1–5 iron ore using stamina and fullness                   |
| 8. Rest              | Recover stamina at a cost of up to 2 fullness                    |
| 9. Eat               | Use one loaf of bread to restore up to 20 fullness               |
| 10. Exit Game        | End the gameplay session                                         |

After completing an activity, the player automatically returns to the main menu.

Invalid numerical menu selections are rejected without modifying the player's gameplay state.

Failed numerical input extraction is detected and causes controlled program termination.

Character identity, wealth, inventory and manufactured products remain consistent throughout the active gameplay session.

Game state is currently stored in memory and is not preserved after the application closes.

### Combined Gameplay Example

The following scenario demonstrates multiple independent gameplay systems operating within a single session.

The player performs these activities:

1. Purchases ten iron ore.
2. Sells four iron ore.
3. Manufactures two iron swords.
4. Inspects the inventory.
5. Reviews character statistics and wealth.
6. Inspects equipment ownership.
7. Exits the game.

All required crafting equipment is temporarily enabled for this demonstration.

| **Attribute**         | **Starting Value** | **Final Value** |
| --------------------- | ------------------ | --------------- |
| Total Wealth (Copper) | 200                | 128             |
| Iron Ore              | 5                  | 5               |
| Wood                  | 10                 | 6               |
| Hammer                | 1                  | 1               |
| Iron Sword            | 0                  | 2               |
| Gold Coins            | 0                  | 0               |
| Silver Coins          | 2                  | 1               |
| Copper Coins          | 0                  | 28              |

This scenario demonstrates persistent gameplay state, independent activity selection, resource management, currency calculations and integration between trading and manufacturing systems.

### Controlled Game Termination

Selecting option 10 sets `gameRunning` to `false`. The `break` statement exits the switch, and the surrounding loop ends when it checks `gameRunning` again.

```
================================
      THANK YOU FOR PLAYING
================================

Your medieval adventure ends here.

================================

```

The final GM-018 integration test confirmed that option 10 displayed the farewell message and the program exited with code 0.

## Development Roadmap

### Phase 1 — Programming Foundations

- [x] GM-001 — Console output and game interface
- [x] GM-002 — Integer variables and player statistics
- [x] GM-003 — Strings and character identity
- [x] GM-004 — Interactive character creation
- [x] GM-005 — Arithmetic and purchase cost calculation
- [x] GM-005.1 — Character attributes, progression and Coin Pouch (Optional)

### Phase 2 — Currency and Economy

- [x] GM-006 — Purchase transactions and inventory updates
- [x] GM-007 — Copper, silver and gold currency conversion
- [x] GM-008 — Conditional statements and affordability checks
- [x] GM-009 — Logical operators and transaction validation
- [x] GM-010 — Selling resources
- [x] GM-011 — Boolean variables and equipment ownership
- [x] GM-012 — Basic crafting

### Phase 3 — Core Gameplay

- [x] GM-013 — While loops and continuous gameplay
- [x] GM-014 — Switch statements and interactive main menu
- [x] GM-015 — Functions and reusable currency management
- [x] GM-016 — Function parameters and modular trading systems
- [x] GM-017 — Randomised resource gathering
- [x] GM-018 — Survival and recovery

### Phase 4 — Game Architecture

- [ ] GM-019 — Arrays and resource management
- [ ] GM-020 — Vectors and dynamic inventories
- [ ] GM-021 — Structures and item management
- [ ] GM-022 — Classes and object-oriented programming
- [ ] GM-023 — Enumerations, professions and guild ranks
- [ ] GM-024 — Experience and guild progression

### Phase 5 — Simulation and Refinement

- [ ] GM-025 — In-game calendar and time progression
- [ ] GM-026 — Basic NPC decision-making
- [ ] GM-027 — Supply and demand
- [ ] GM-028 — Storage and capacity management
- [ ] GM-029 — Input validation, debugging and testing
- [ ] GM-030 — Save and load functionality

The roadmap is a proposed learning plan, subject to progress and portfolio priorities.

## Programming Concepts Practised

| **Concept**                                | **Application in Guild's Master**                                                    |
| ------------------------------------------ | ------------------------------------------------------------------------------------ |
| Integer variables                          | Player statistics, currency and resource quantities                                  |
| String variables                           | Character name, profession and guild rank                                            |
| Boolean variables                          | Equipment ownership and gameplay control                                             |
| Variable initialisation                    | Establishing the player's starting game state                                        |
| Console input (std::cin)                   | Character creation, menu selections, trading and crafting quantities                 |
| Console output (std::cout)                 | Game interfaces, inventory and transaction messages                                  |
| Arithmetic operators                       | Purchase costs, sales revenue and crafting recipes                                   |
| Variable reassignment                      | Wealth updates, material consumption and product manufacturing                       |
| Integer division                           | Gold and silver currency calculations                                                |
| Modulo operator                            | Calculating remaining currency denominations                                         |
| Comparison operators                       | Affordability, resource availability and quantity validation                         |
| Conditional statements (if, else if, else) | Determining transaction and crafting outcomes                                        |
| Logical AND (&&)                           | Combining multiple transaction and crafting requirements                             |
| Logical OR (`\|\|`)                        | Detecting missing essential equipment                                                |
| Logical NOT (!)                            | Checking equipment that the player does not own                                      |
| Compound conditional expressions           | Validating complete manufacturing requirements                                       |
| Independent conditional statements         | Displaying individual equipment ownership                                            |
| Execution order                            | Calculating requirements before processing transactions                              |
| Single source of truth                     | Centralised wealth management in copper equivalents                                  |
| Numerical quantity validation              | Rejecting zero and negative transaction quantities                                   |
| Transaction validation                     | Preventing unaffordable purchases and invalid manufacturing                          |
| Inventory management                       | Tracking raw materials, equipment and finished products                              |
| Resource-based manufacturing               | Converting iron ore and wood into iron swords                                        |
| Game state management                      | Maintaining consistent wealth and inventory values                                   |
| DRY principle                              | Identifying and reducing unnecessary code duplication                                |
| Code organisation                          | Separating gameplay systems into commented sections                                  |
| Refactoring                                | Improving existing code structure and readability                                    |
| Runtime testing                            | Verifying gameplay mechanics through program execution                               |
| Boundary value testing                     | Testing exact resource requirements and quantity limits                              |
| Scenario testing                           | Verifying different equipment and resource combinations                              |
| Debugging                                  | Identifying and correcting programming errors                                        |
| Version control                            | Tracking development milestones through Git commits                                  |
| Technical documentation                    | Recording implemented mechanics, limitations and development progress                |
| While loops                                | Continuous gameplay execution                                                        |
| Nested loops                               | Repeated player input validation practised during GM-013                             |
| Variable scope                             | Preserving game state across iterations                                              |
| Variable shadowing                         | Understanding local variable declarations                                            |
| Boolean reassignment                       | Gameplay continuation and termination                                                |
| Input stream failure detection             | Detecting unsuccessful numerical input                                               |
| Game state synchronisation                 | Maintaining accurate currency displays                                               |
| Validation before processing               | Checking input extraction before calculations                                        |
| Controlled program termination             | Safely ending the gameplay session                                                   |
| Switch statements                          | Selecting independent gameplay activities                                            |
| Case labels                                | Defining individual menu actions                                                     |
| Default statements                         | Handling unmatched menu selections                                                   |
| Break statements                           | Controlling switch statement execution                                               |
| Fall-through behaviour                     | Understanding execution between switch cases                                         |
| Menu-driven architecture                   | Organising interactive gameplay systems                                              |
| Independent activity execution             | Separating individual gameplay mechanics                                             |
| Combined control structures                | Integrating switch statements with while loops                                       |
| Gameplay architecture refactoring          | Transforming sequential gameplay into interactive gameplay                           |
| Integration testing                        | Verifying interactions between gameplay systems                                      |
| Regression testing                         | Verifying existing functionality after structural changes                            |
| Function definitions                       | Creating reusable menu, currency and trading functions                               |
| Function calls                             | Executing reusable code from the gameplay loop                                       |
| Return types (`void`, `int`, `bool`)       | Separating display operations, calculations and validation                           |
| Parameters and arguments                   | Passing wealth, resource quantities and prices into functions                        |
| Multiple function parameters               | Supplying price, quantity, cost and available resources to reusable trading logic    |
| Pass-by-value                              | Calculating and validating transactions without modifying the original arguments     |
| Return statements                          | Returning calculated denominations, transaction amounts and validation results       |
| Boolean return values                      | Using `canPurchase()` and `canSell()` to determine transaction outcomes              |
| Function calls in conditional expressions  | Using the returned Boolean value directly in an if statement                         |
| Modular programming                        | Separating selected responsibilities from `main()`                                   |
| Separation of responsibilities             | Keeping transaction calculation, validation and game-state updates distinct          |
| Pseudorandom number generation             | Seeding `std::mt19937` once using `std::random_device`                               |
| Uniform integer distribution               | Using `std::uniform_int_distribution<int>` to include both mining limits             |
| Testing random outcomes                    | Checking that each yield falls within range and adds correctly to the previous total |
| Named constants (`const int`)              | Defining stamina costs, recovery values and the financial penalty percentage         |
| Block scope and local constants            | Saving `previousHealth` inside the starvation block before applying damage           |
| Clamping values                            | Keeping health and fullness at or above 0 and capping recovery at 100                |
| Calculating actual damage                  | Subtracting final health from previous health after applying the lower limit         |
| Combined conditions (`&&`)                 | Checking fullness and bread availability before consuming a loaf                     |
| Direct assignment and addition             | Setting fixed values after unconsciousness and adding recovery during rest           |
| Percentage calculations with integers      | Multiplying wealth by the penalty percentage before dividing by 100                  |

## Runtime Testing

Runtime testing is performed throughout development to verify gameplay mechanics, identify errors and maintain consistent game state across different scenarios.

### GM-009 — Purchase Transaction Validation

| **Test scenario**                   | **Result** |
| ----------------------------------- | ---------- |
| Negative purchase quantity          | Passed     |
| Zero purchase quantity              | Passed     |
| Successful purchase                 | Passed     |
| Purchase using all available wealth | Passed     |
| Purchase exceeding available wealth | Passed     |

**Tests passed: 5/5**

### GM-010 — Resource Selling

| **Test scenario**                                | **Result** |
| ------------------------------------------------ | ---------- |
| Successful purchase followed by resource selling | Passed     |
| Selling the entire iron ore inventory            | Passed     |
| Zero selling quantity                            | Passed     |
| Selling more resources than available            | Passed     |
| Selling resources from the starting inventory    | Passed     |
| Negative selling quantity                        | Passed     |

**Tests passed: 6/6**

### GM-011 — Equipment Ownership

| **Test scenario**                         | **Result** |
| ----------------------------------------- | ---------- |
| Hammer owned, remaining equipment missing | Passed     |
| All required equipment owned              | Passed     |
| Tongs missing                             | Passed     |
| Hammer missing                            | Passed     |
| No equipment owned                        | Passed     |

**Tests passed: 5/5**

### GM-012 — Crafting and Manufacturing

| **Test scenario**           | **Result** |
| --------------------------- | ---------- |
| Successful manufacturing    | Passed     |
| Insufficient iron ore       | Passed     |
| Insufficient wood           | Passed     |
| Missing essential equipment | Passed     |
| Zero crafting quantity      | Passed     |
| Negative crafting quantity  | Passed     |
| Exact material requirements | Passed     |

**Tests passed: 7/7**

### GM-013 — While Loops and Continuous Gameplay

| **Test scenario**                                 | **Result** |
| ------------------------------------------------- | ---------- |
| Immediate gameplay termination                    | Passed     |
| Wealth and inventory preservation                 | Passed     |
| Invalid numerical continuation choices            | Passed     |
| Manufacturing state preservation                  | Passed     |
| Non-numerical continuation input                  | Passed     |
| Non-numerical input inside nested validation loop | Passed     |

**Tests passed: 6/6**

### GM-014 — Switch Statements and Interactive Main Menu

| **Test scenario**                           | **Result** |
| ------------------------------------------- | ---------- |
| Immediate game termination                  | Passed     |
| Independent resource purchasing             | Passed     |
| Independent resource selling                | Passed     |
| Equipment inspection                        | Passed     |
| Unsuccessful crafting                       | Passed     |
| Successful crafting                         | Passed     |
| Invalid numerical menu selections           | Passed     |
| Non-numerical menu input                    | Passed     |
| Persistent gameplay and combined activities | Passed     |

**Tests passed: 9/9**

### GM-015 — Functions and Reusable Currency Management

| **Test scenario**                         | **Result** |
| ----------------------------------------- | ---------- |
| Default wealth: 200 copper                | Passed     |
| Boundary: 0 copper                        | Passed     |
| Boundary: 99 copper                       | Passed     |
| Boundary: 100 copper                      | Passed     |
| Boundary: 9,999 copper                    | Passed     |
| Boundary: 10,000 copper                   | Passed     |
| Currency conversion: 15,750 copper        | Passed     |
| Currency conversion: 127,845 copper       | Passed     |
| Purchase transaction                      | Passed     |
| Selling transaction                       | Passed     |
| Combined trading, crafting and inspection | Passed     |
| Invalid numerical menu selection          | Passed     |
| Non-numerical menu input                  | Passed     |
| Independent controlled termination        | Passed     |

**Tests passed: 14/14**

The displayed outcomes are supported by screenshots. Starting wealth declarations were not visible in the currency test screenshots; the expected starting values were used for comparison. Temporary test settings were restored after testing.

### GM-016 — Function Parameters and Modular Trading Systems

The trading system was regression-tested after extracting its calculation and validation functions. Individual trading scenarios use the default starting state of 200 copper and five iron ore.

| **Test scenario**                          | **Expected outcome**                                  | **Result**                  |
| ------------------------------------------ | ----------------------------------------------------- | --------------------------- |
| Purchase 5 iron ore                        | Cost 50 copper; wealth 150; inventory 10 iron ore     | Passed                      |
| Purchase 20 iron ore (exact affordability) | Cost 200 copper; wealth 0; inventory 25 iron ore      | Passed                      |
| Purchase 21 iron ore (insufficient funds)  | Rejected; wealth and inventory unchanged              | Passed                      |
| Purchase 0 iron ore                        | Rejected as an invalid quantity; state unchanged      | Passed                      |
| Purchase -5 iron ore                       | Rejected as an invalid quantity; state unchanged      | Passed                      |
| Sell 3 iron ore                            | Revenue 21 copper; wealth 221; inventory 2 iron ore   | Passed                      |
| Sell 5 iron ore (entire inventory)         | Revenue 35 copper; wealth 235; inventory 0 iron ore   | Passed                      |
| Sell 6 iron ore (insufficient inventory)   | Rejected; wealth and inventory unchanged              | Passed                      |
| Sell 0 iron ore                            | Rejected as an invalid quantity; state unchanged      | Passed                      |
| Sell -3 iron ore                           | Rejected as an invalid quantity; state unchanged      | Passed                      |
| Combined gameplay and trading regression   | Existing gameplay and state updates remain consistent | Passed (developer-reported) |
| Invalid numerical menu selection           | Invalid selection rejected                            | Not repeated                |
| Non-numerical menu input                   | Input failure detected                                | Not repeated                |
| Independent controlled termination         | Exit option terminates the gameplay loop              | Not repeated                |

**Tests executed: 11/14 — 11 passed, 0 failed, 3 not repeated.**

Ten individual trading scenarios have screenshot-supported outcomes. The combined gameplay regression was confirmed by the developer without a new screenshot. The three remaining scenarios were passed in previous milestones and were intentionally not repeated for GM-016. They are not counted as new passes.

### GM-017 — Randomised Resource Gathering

| **Scenario**                  | **Observed outcome**                                                                                   | **Result** |
| ----------------------------- | ------------------------------------------------------------------------------------------------------ | ---------- |
| First mining attempt          | Gathered 4 ore and increased the inventory from 5 to 9                                                 | Passed     |
| Repeated mining               | Five yields of 4, 4, 2, 5 and 3 brought the total to 23                                                | Passed     |
| Inventory synchronisation     | Option 3 showed 23 ore, 10 wood, 1 hammer and 0 swords. Wealth remained at 200 copper                  | Passed     |
| Mining followed by selling    | Selling 18 ore earned 126 copper and left 5 ore and 326 copper                                         | Passed     |
| Purchasing followed by mining | Buying 10 ore and mining 5 brought the inventory to 20 ore. Wealth remained at 226 copper after mining | Passed     |
| Missing equipment protection  | Crafting five swords failed with the correct message. The inventory retained 20 ore and 10 wood        | Passed     |

**Six manual scenarios passed.** The screenshots show the maximum yield of 5. The observed yields ranged from 2 to 5. This small sample cannot establish how frequently each outcome occurs.

**Deferred checks in GM-017** included successful forging with mined ore, dedicated yield boundary tests, invalid menu selections and exiting through option 8. The menu screenshot confirms that all eight options are visible. Deferred checks are excluded from the pass total.

### GM-018 — Survival and Recovery

I completed eight manual integration tests on 21 December 2026. I used temporary starting values to reach starvation and zero wealth, then restored the original values for the final gameplay session.

| **Test** | **Observed outcome** | **Result** |
| --- | --- | --- |
| 1. Starvation and unconsciousness | The second mining trip reduced health from 3 to 0. The player lost 71 of 357 copper and recovered with 30 health, 20 stamina and 10 fullness. | Passed |
| 2. Mining and fullness consumption | Two trips increased ore from 13 to 19. A third attempt at zero stamina left health at 30 and inventory unchanged. | Passed |
| 3. Resting and fullness consumption | Resting at zero fullness restored 25 stamina. After eating and resting three more times, an extra rest left stamina at 100 and fullness at 14. | Passed |
| 4. Bread consumption and inventory | Eating twice increased fullness from 14 to 34 to 54. The inventory showed both loaves had been consumed. | Passed |
| 5. Maximum fullness protection | Eating at 95 raised fullness to 100. A second attempt left the two remaining loaves untouched. | Passed |
| 6. Eating without bread | Two unsuccessful attempts left fullness at 54 and bread at 0. | Passed |
| 7. Financial penalty with zero wealth | The player lost 5 health, recovered with 0 copper and retained all 9 iron ore. | Passed |
| 8. Complete survival gameplay loop | Five mining trips, two rests and one meal left 100 health, 100 stamina, 91 fullness, 18 ore, 2 loaves and 2 silver. Option 10 exited with code 0. | Passed |

**What I learned while debugging.** I originally calculated health lost before limiting health to zero. With only 3 health left, that calculation would report a loss of 5. I moved the calculation below the minimum health check so the message shows the actual loss of 3.

**Repeat the final test** with the default starting values and select `6 → 7 → 7 → 7 → 7 → 8 → 9 → 7 → 8 → 3 → 6 → 10`. My yields were 1, 3, 3, 2 and 4. They added 13 ore to the starting 5. On another run, compare the final inventory with the starting amount plus the five recorded yields.

### Runtime Testing Summary

| **Milestone** | **System tested**                              | **Recorded passes** |
| ------------- | ---------------------------------------------- | ------------------- |
| GM-009        | Purchase validation                            | 5                   |
| GM-010        | Resource selling                               | 6                   |
| GM-011        | Equipment ownership                            | 5                   |
| GM-012        | Crafting and manufacturing                     | 7                   |
| GM-013        | While loops and continuous gameplay            | 6                   |
| GM-014        | Switch statements and interactive main menu    | 9                   |
| GM-015        | Functions and currency regression              | 14                  |
| GM-016        | Parameterised trading functions and regression | 11                  |
| GM-017        | Mining, trading and crafting checks            | 6                   |
| GM-018        | Survival and recovery integration              | 8                   |
| **Total**     |                                                | **77**              |

Across these milestones, 62 recorded passes have screenshot evidence and 15 were self-reported. The total includes repeated checks after code changes. Each milestone records its own results, so a pass on an earlier version does not establish that the latest version still behaves the same way.

### Testing Methodology

- Manual runtime testing.
- Positive and negative scenario testing.
- Boundary value testing.
- Resource availability testing.
- Equipment ownership testing.
- Transaction outcome verification.
- Inventory and wealth verification.
- Gameplay state preservation testing.
- Menu selection testing.
- Program termination testing.
- Integration testing.
- Regression testing.
- Source-code inspection.

Inventory protection during failed transactions was additionally verified through source-code inspection.

These results represent the developer's recorded successful manual test scenarios following implementation and debugging across multiple development milestones.

They do not represent exhaustive software testing or an independently verified automated test suite.

Automated unit testing is not yet implemented.

## Getting Started

### Requirements

- Windows development environment.
- Microsoft Visual Studio Community 2026.
- Desktop development with C++ workload.
- Git (recommended for version control).

### Installation and Execution

1. Clone or download this repository.
2. Open the C++ solution or project in Visual Studio.
3. Ensure the Desktop development with C++ workload is installed.
4. Build the solution using `Ctrl + Shift + B`.
5. Run the application using `Ctrl + F5`.
6. Enter a single-word character name.
7. Enter a numerical character age.
8. Select an activity from the interactive main menu.
9. Continue selecting activities while maintaining your gameplay state.
10. Select option 10 to exit the application.

### Gameplay Controls

| **Input** | **Action**        |
| --------- | ----------------- |
| 1         | Buy Resources     |
| 2         | Sell Resources    |
| 3         | View Inventory    |
| 4         | View Equipment    |
| 5         | Craft Products    |
| 6         | Character Summary |
| 7         | Iron Ore Mine     |
| 8         | Rest              |
| 9         | Eat               |
| 10        | Exit Game         |

### Crafting Demonstration

The default character does not own all required crafting equipment.

To demonstrate successful manufacturing, temporarily enable the required equipment ownership variables within the source code before building and running the application.

Restore the original equipment configuration after completing the demonstration.

## Known Limitations

- Basic numerical input failure detection is implemented, but failed input extraction currently terminates the application instead of allowing recovery.
- Decimal inputs are not yet fully validated.
- Extremely large numerical inputs may cause integer overflow.
- Character age is not yet validated against an acceptable age range.
- Character names currently support single-word input only.
- Potential purchase costs and sales revenue are displayed before transaction validation.
- Buying and selling prices are currently fixed.
- The trading system currently supports iron ore only.
- Gameplay activities are organised within a single main menu without dedicated submenus.
- Game state is preserved during the active gameplay session but is lost when the application closes.
- Save and load functionality is not yet implemented.
- Currency formulas are centralised in reusable functions, but currency update calls and coin pouch displays are still repeated.
- Menu display, currency calculations and trading calculation/validation functions are modularised, but transaction execution, crafting and most gameplay interfaces remain inside a large `main()` function.
- Inventory display and input validation logic remain duplicated.
- Currency denominations are hardcoded.
- Experience and reputation are stored but do not yet change during gameplay.
- Character progression and guild rank advancement are not yet implemented.
- Graphics and multiplayer are not yet implemented.
- Equipment ownership is currently determined by predefined starting values.
- Equipment purchasing is not yet implemented.
- Currently supports one crafting recipe: Iron Sword.
- Crafting takes place instantly.
- Negative material requirements are displayed before crafting quantity validation.
- Crafting does not yet affect stamina, experience or equipment durability.
- Hammer ownership is calculated during initialisation and does not automatically update if the inventory changes.
- Mining is limited to iron ore.
- Bread is the only available food. The player cannot yet buy or craft more bread.
- Production automation is planned.
- Dynamic supply, demand and market pricing are not yet implemented.
- Runtime testing is currently performed manually rather than through automated unit tests.

## Next Development Milestone

### GM-019 — Arrays and Resource Management

I plan to practise storing iron ore, wood and bread quantities in a fixed-size array. My first check will be to consume one loaf and verify that the amounts of iron ore and wood stay unchanged.

## Long-Term Vision

The planned PC game will expand beyond the current console-based prototype into a larger medieval economic sandbox and management experience.

Planned long-term systems include:

- Multiple playable professions and guilds.
- Professional development and guild leadership.
- Dynamic markets and economic simulation.
- Custom crafting recipes and products.
- Resource gathering and production chains.
- Mining, blacksmithing, woodcutting, hunting and other professions.
- Equipment durability, maintenance and repairs.
- Property ownership and construction.
- Storage and inventory capacity management.
- Business management and production automation.
- Intelligent NPCs with individual behaviours and needs.
- Character ageing and succession.
- Crime, reputation and wanted systems.
- Rival guilds and economic competition.
- Horses and transportation.
- Banking and financial systems.
- Co-operative multiplayer.

A future graphical prototype using Unreal Engine is a proposed development direction.

Existing gameplay logic will be adapted as appropriate rather than directly transferred without modification.

The current priority is to establish strong programming foundations before expanding into advanced game development.

## Technologies and Tools

| **Technology**               | **Purpose**                          |
| ---------------------------- | ------------------------------------ |
| C++                          | Core programming language            |
| Visual Studio Community 2026 | Development environment              |
| Git                          | Version control                      |
| GitHub                       | Source code management and portfolio |
| Windows                      | Development platform                 |

## Development Methodology

Each milestone introduces a programming concept applied to a practical gameplay mechanic.

The development process consists of:

1. Studying the relevant programming concept.
2. Completing theoretical exercises.
3. Implementing practical gameplay mechanics.
4. Reviewing source code.
5. Identifying and correcting programming errors.
6. Performing manual runtime tests.
7. Refactoring and improving code organisation.
8. Documenting development progress.
9. Recording completed milestones through Git commits.

AI-assisted tutoring and code review support my learning, with the objective of independently understanding, explaining and maintaining my code.

The emphasis is on genuine programming knowledge, practical problem-solving and gradual development rather than simply producing a finished application.

## SAE Games Programming Portfolio

My immediate priority is to produce a stable, meaningful and well-documented C++ prototype to support my conditional offer for Games Programming at SAE Institute.

**Target submission date: 20 January 2027**

The portfolio is intended to demonstrate:

- Understanding of fundamental C++ programming concepts.
- Practical application of programming knowledge.
- Independent gameplay system implementation.
- Logical problem-solving and debugging.
- Game state and resource management.
- Interactive gameplay architecture.
- Software testing and verification.
- Source code organisation and refactoring.
- Version control and development documentation.
- Consistent learning and technical progression.

Portfolio quality and genuine programming understanding take priority over implementing every planned feature.

The curriculum and its assessments are part of my personal learning programme rather than an official SAE assessment framework.

## About the Developer

I am Norbert Szegedi (NorS), an aspiring game programmer interested in simulation games, artificial intelligence, economic systems and complex gameplay mechanics.

Guild's Master represents my practical journey into C++ programming and game development, combining structured learning with the gradual development of an original game concept.

**GitHub:** [nors-projects](https://github.com/nors-projects)


---

*Building knowledge. Developing systems. Creating worlds.*
