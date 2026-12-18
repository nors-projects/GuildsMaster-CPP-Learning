# Guild's Master — C++ Game Development Project

**Developer:** Norbert Szegedi (NorS)  
**Status:** Active development — early console-based C++ prototype  
**Portfolio target:** 20 January 2027

## Project Overview

Guild's Master is a medieval economic sandbox and management game designed to establish the programming foundations for a future 3D PC game with co-operative multiplayer.

Players will begin as ordinary medieval workers, develop professional skills, trade resources, craft products, establish businesses and eventually become influential guild masters.

The current prototype uses a text-based interface to focus on C++ fundamentals and gameplay logic before introducing graphics and more advanced systems. This repository documents my programming journey and forms part of my Games Programming admissions portfolio for SAE Institute.

## Development Progress

| Metric | Updated value |
|---|---|
| Core lessons completed | 13/30 |
| Optional lessons completed | 1 |
| Development course progress | 43.3% |
| Latest completed milestone | 	GM-013 — While Loops and Continuous Gameplay |
| Next milestone | 	GM-014 — Switch Statements and Interactive Main Menu |

## Current Features

- Interactive character name and age selection.
- Character profession and guild rank.
- Health, hunger and stamina attributes.
- Experience and reputation variables.
- Coin Pouch with copper, silver and gold denominations.
- Centralised wealth management and automatic currency conversion.
- Basic inventory containing iron ore, wood, a hammer and iron swords.
- Interactive blacksmith shop with purchase cost calculations.
- Wealth deduction and inventory updates following purchases.
- Purchase affordability checks using conditional statements.
- Protection against unaffordable transactions.
- Purchase success and failure messages.
- Wealth and inventory protection when funds are insufficient.
- Continuous gameplay using a persistent main gameplay loop.
- Character identity preservation across gameplay iterations.
- Persistent wealth, inventory and manufactured products during gameplay.
- Interactive gameplay continuation and termination.
- Nested input validation loops.
- Numerical input failure detection.
- Automatic currency synchronisation at the beginning of each gameplay iteration.

  ## Gameplay Example

```text
================================
        GUILD'S MASTER
================================
Character: Ragnar
Age: 25
Profession: Blacksmith
Guild Rank: Apprentice

--------- PLAYER STATS ---------
Health: 100
Hunger: 20
Stamina: 100

--------- PROGRESSION ----------
Experience: 0
Reputation: 0

----------- COIN POUCH ---------
Copper Coins: 0
Silver Coins: 2
Gold Coins: 0

---------- INVENTORY -----------
Iron Ore: 5
Wood: 10
Hammer: 1
Iron Sword: 0
```

### Currency System

| Currency | Copper equivalent |
|---|---:|
| Copper | 1 |
| Silver | 100 |
| Gold | 10,000 |

Total wealth is stored in copper equivalents as a single source of truth. Integer division and modulo calculate the displayed denominations.

### Two-Way Trading Economy

- Transaction validation using logical operators.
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

  ### Resource Selling Example

The player sells three iron ore for seven copper each.

```text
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

The transaction increases the player's total wealth from
200 to 221 copper while reducing the iron ore inventory
from five to two.

### Equipment Ownership and Crafting Availability

- Boolean-based blacksmith equipment ownership system.
- Hammer ownership derived from the initial inventory quantity
- Individual ownership checks for hammer, anvil, furnace and tongs.
- Player-friendly equipment ownership interface.
- Crafting availability determined by required equipment.
- Successfully verified through five runtime testing scenarios.

  ### Equipment Ownership and Crafting Availability Example

The prototype checks whether the player owns all the equipment required for blacksmithing.

```text
================================
      BLACKSMITH EQUIPMENT
================================

Hammer: Owned
Anvil: Not Owned
Furnace: Not Owned
Tongs: Not Owned

================================
     CRAFTING AVAILABILITY
================================

Crafting status: Unavailable

You are missing essential equipment.

================================
```

Crafting availability requires ownership of a hammer, anvil,
furnace and tongs. The system has been successfully tested
across five different equipment ownership scenarios.

### Crafting and Manufacturing System

- Interactive iron sword crafting interface.
- Quantity-based crafting recipes.
- Dynamic material requirement calculations.
- Equipment ownership validation.
- Resource availability validation.
- Raw material consumption.
- Finished product manufacturing.
- Inventory protection during failed crafting transactions.
- Formatted success and failure messages.

  ### Iron Sword Crafting Example

Recipe per iron sword:
- 3 Iron Ore
- 2 Wood

Required equipment:
- Hammer
- Anvil
- Furnace
- Tongs

Example: Manufacturing two iron swords.

| Resource | Before | After |
|---|---:|---:|
| Iron Ore | 6 | 0 |
| Wood | 4 | 0 |
| Hammer | 1 | 1 |
| Iron Sword | 0 | 2 |

Crafting is only successful when the player owns
all required equipment and sufficient raw materials.

## Continuous Gameplay System

Introduced in GM-013, the continuous gameplay system allows players
to perform multiple trading and crafting activities without
restarting the application.

Character identity, wealth, inventory and manufactured products
are preserved throughout the active gameplay session.

### Gameplay Flow

1. Character creation
2. Player statistics and inventory display
3. Resource purchasing
4. Resource selling
5. Equipment availability checks
6. Product manufacturing
7. Continue or exit selection

Players can choose to continue their adventure or terminate
the application.

Invalid numerical continuation choices are rejected, allowing
the player to enter another value without restarting gameplay.

Basic input failure detection has also been implemented across
all numerical input operations.

Game state is currently stored in memory and is not preserved
after the application closes.
  
## Development Roadmap

### Phase 1 — Programming Foundations

- [x] GM-001 — Console output and game interface
- [x] GM-002 — Integer variables and player statistics
- [x] GM-003 — Strings and character identity
- [x] GM-004 — Interactive character creation
- [x] GM-005 — Arithmetic and purchase cost calculation
- [x] GM-005.1 — Character attributes, progression and Coin Pouch

### Phase 2 — Currency and Economy

- [x] GM-006 — Purchase transactions and inventory updates
- [x] GM-007 — Copper, silver and gold currency conversion
- [x] GM-008 — Conditional statements and affordability checks
- [x] GM-009 — Logical operators and transaction validation
- [x] GM-010 — Selling resources
- [x] GM-011 — Boolean variables and equipment ownership
- [x] GM-012 — Basic crafting

### Phase 3 — Core Gameplay

- [x] GM-013 — Gameplay loops
- [ ] GM-014 — Interactive main menu
- [ ] GM-015 — Functions and currency management
- [ ] GM-016 — Function parameters and trading
- [ ] GM-017 — Randomised resource gathering
- [ ] GM-018 — Hunger and equipment durability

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

| Concept | Application in Guild's Master |
|---|---|
| Integer variables | Player statistics, currency and resource quantities |
| String variables | Character name, profession and guild rank |
| Boolean variables | Blacksmith equipment ownership |
| Variable initialisation | Establishing the player's starting game state |
| Console input (std::cin) | Character creation, trading and crafting quantities |
| Console output (std::cout) | Game interfaces, inventory and transaction messages |
| Arithmetic operators | Purchase costs, sales revenue and crafting recipes |
| Variable reassignment | Wealth updates, material consumption and product manufacturing |
| Integer division | Gold and silver currency calculations |
| Modulo operator | Calculating remaining currency denominations |
| Comparison operators | Affordability, resource availability and quantity validation |
| Conditional statements (if, else if, else) | Determining transaction and crafting outcomes |
| Logical AND (&&) | Combining multiple transaction and crafting requirements |
| Logical OR (OR operator) | Detecting missing essential equipment |
| Logical NOT (!) | Checking equipment that the player does not own |
| Compound conditional expressions | Validating complete manufacturing requirements |
| Independent conditional statements | Displaying individual equipment ownership |
| Execution order | Calculating requirements before processing transactions |
| Single source of truth | Centralised wealth management in copper equivalents |
| Input validation | Rejecting zero and negative transaction quantities |
| Transaction validation | Preventing unaffordable purchases and invalid manufacturing |
| Inventory management | Tracking raw materials, equipment and finished products |
| Resource-based manufacturing | Converting iron ore and wood into iron swords |
| Game state management | Maintaining consistent wealth and inventory values |
| DRY principle | Reducing unnecessary code duplication |
| Code organisation | Separating gameplay systems into commented sections |
| Refactoring | Improving existing code structure and readability |
| Runtime testing | Verifying gameplay mechanics through program execution |
| Boundary value testing | Testing exact resource requirements and quantity limits |
| Scenario testing | Verifying different equipment and resource combinations |
| Debugging | Identifying and correcting programming errors |
| Version control | Tracking development milestones through Git commits |
| Technical documentation | Recording implemented mechanics, limitations and development progress |
| While loops | Continuous gameplay execution |
| Nested loops | Repeated player input validation |
| Variable scope | Preserving game state across iterations |
| Variable shadowing | Understanding local variable declarations |
| Boolean reassignment | Gameplay continuation and termination |
| Input stream failure detection | Detecting unsuccessful numerical input |
| Game state synchronisation | Maintaining accurate currency displays |
| Validation before processing | Checking input before calculations |
| Controlled program termination | Safely ending the gameplay session |

## Runtime Testing

Runtime testing is performed throughout development to verify
gameplay mechanics, identify errors and maintain consistent
game state across different scenarios.

### GM-009 — Purchase Transaction Validation

| Test scenario | Result |
|---|---|
| Negative purchase quantity | Passed |
| Zero purchase quantity | Passed |
| Successful purchase | Passed |
| Purchase using all available wealth | Passed |
| Purchase exceeding available wealth | Passed |

**Tests passed: 5/5**

### GM-010 — Resource Selling

| Test scenario | Result |
|---|---|
| Successful purchase followed by resource selling | Passed |
| Selling the entire iron ore inventory | Passed |
| Zero selling quantity | Passed |
| Selling more resources than available | Passed |
| Selling resources from the starting inventory | Passed |
| Negative selling quantity | Passed |

**Tests passed: 6/6**

### GM-011 — Equipment Ownership

| Test scenario | Result |
|---|---|
| Hammer owned, remaining equipment missing | Passed |
| All required equipment owned | Passed |
| Tongs missing | Passed |
| Hammer missing | Passed |
| No equipment owned | Passed |

**Tests passed: 5/5**

### GM-012 — Crafting and Manufacturing

| Test scenario | Result |
|---|---|
| Successful manufacturing | Passed |
| Insufficient iron ore | Passed |
| Insufficient wood | Passed |
| Missing essential equipment | Passed |
| Zero crafting quantity | Passed |
| Negative crafting quantity | Passed |
| Exact material requirements | Passed |

**Tests passed: 7/7**

### GM-013 — While Loops and Continuous Gameplay

| Test scenario | Result |
|---|---|
| Immediate gameplay termination | Passed |
| Wealth and inventory preservation | Passed |
| Invalid numerical continuation choices | Passed |
| Manufacturing state preservation | Passed |
| Non-numerical continuation input | Passed |
| Non-numerical input inside nested validation loop | Passed |

**Tests passed: 6/6**

### Runtime Testing Summary

| Milestone | System tested | Passed | Failed |
|---|---|---:|---:|
| GM-009 | Purchase validation | 5 | 0 |
| GM-010 | Resource selling | 6 | 0 |
| GM-011 | Equipment ownership | 5 | 0 |
| GM-012 | Crafting and manufacturing | 7 | 0 |
| GM-013 | While Loops and Continuous Gameplay | 6 | 0 |
| **Total** | | **29** | **0** |

**Final recorded test success rate: 100% (23/23)**

### Testing Methodology

- Manual runtime testing.
- Positive and negative scenario testing.
- Boundary value testing.
- Resource availability testing.
- Equipment ownership testing.
- Transaction outcome verification.
- Inventory and wealth verification.
- Source-code inspection.

Inventory protection during failed transactions was
additionally verified through source-code inspection.

These results represent the recorded successful test
scenarios following implementation and debugging.
They do not represent exhaustive software testing.

Automated unit testing is not yet implemented.

## Getting Started

1. Clone or download this repository.
2. Open the C++ solution or project in Visual Studio Community 2026 with the Desktop development with C++ workload installed.
3. Build the solution.
4. Run using `Ctrl + F5`.
5. Enter a single-word character name and numerical age.
6. Enter the quantity of iron ore you wish to purchase.
7. Enter the quantity of iron ore you wish to sell.
8. Review the resulting transaction, wealth and inventory.
9. Review the blacksmith equipment ownership interface.
10. Check whether the character meets the equipment requirements for crafting.
11. Enter the number of iron swords you wish to manufacture.
12. Review the crafting result and material requirements.
13. Review the updated inventory following successful crafting.
14. Choose whether to continue playing or exit the application.
15. Continue trading and crafting while preserving your current
    character, wealth and inventory.
    
Note: The default character does not own all required
crafting equipment. Equipment ownership variables can be
temporarily enabled in the source code for testing purposes.

## Known Limitations

- Basic numerical input failure detection is implemented, but invalid input currently terminates the application instead of allowing recovery.
- Decimal inputs are not yet fully validated.
- Extremely large numerical inputs may cause integer overflow.
- Character age is not yet validated against an acceptable age range.
- Potential purchase costs and sales revenue are displayed before transaction validation.
- Buying and selling prices are currently fixed.
- Purchasing, selling and crafting occur sequentially within each gameplay iteration.
- Continuous gameplay is implemented, but interactive activity selection menus are not yet available.
- Game state is preserved during the active gameplay session but is lost when the application closes.
- Save and load functionality is not yet implemented.
- Currency conversion logic is repeated rather than organised into reusable functions.
- Stamina, experience and reputation are currently stored attributes rather than fully functional mechanics.
- Character progression and guild rank advancement are not yet implemented.
- Graphics and multiplayer are not yet implemented.
- Equipment ownership is currently determined by predefined starting values.
- Equipment purchasing is not yet implemented.
- Currently supports one crafting recipe: Iron Sword.
- Crafting takes place instantly.
- Negative material requirements are displayed before crafting quantity validation.
- Crafting does not yet affect stamina, experience or equipment durability.
- Hammer ownership is calculated during initialisation and does not automatically update if the inventory changes.
- Resource gathering and production automation are not yet implemented.
- Dynamic supply, demand and market pricing are not yet implemented.
- Runtime testing is currently performed manually rather than through automated unit tests.
  
## Long-Term Vision

The planned PC game will expand into multiple professions and guilds, dynamic markets, custom crafting recipes, resource gathering, production chains, equipment durability, property ownership, construction, storage, business automation, intelligent NPCs, character ageing and succession, crime, rival guilds, horses, banking and co-operative multiplayer.

A future graphical prototype using Unreal Engine is a proposed development direction. Existing gameplay logic will be adapted as appropriate rather than directly transferred without modification.

## Technologies and Tools

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| Visual Studio Community 2026 | Development environment |
| Git | Version control |
| GitHub | Source code management and portfolio |
| Windows | Development platform |

## Development Methodology

Each milestone introduces a programming concept applied to a practical gameplay mechanic. I implement, test, debug and document my work through Git commits. AI-assisted tutoring and code review support my learning, with the objective of independently understanding, explaining and maintaining my code.

## SAE Games Programming Portfolio

My immediate priority is to produce a stable, meaningful and well-documented C++ prototype to support my conditional offer for Games Programming at SAE Institute. The target submission date is 20 January 2027. Portfolio quality and genuine programming understanding take priority over implementing every planned feature.

## About the Developer

I am Norbert Szegedi (NorS), an aspiring game programmer interested in simulation games, artificial intelligence, economic systems and complex gameplay mechanics.

**GitHub:** [nors-projects](https://github.com/nors-projects)

*Building knowledge. Developing systems. Creating worlds.*
