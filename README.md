# Guild's Master — C++ Game Development Project

**Developer:** Norbert Szegedi (NorS)  
**Status:** Active development — early console-based C++ prototype  
**Portfolio target:** 20 January 2027

## Project Overview

Guild's Master is a medieval economic sandbox and management game designed to establish the programming foundations for a future 3D PC game with co-operative multiplayer.

Players will begin as ordinary medieval workers, develop professional skills, trade resources, craft products, establish businesses and eventually become influential guild masters.

The current prototype uses a text-based interface to focus on C++ fundamentals and gameplay logic before introducing graphics and more advanced systems. This repository documents my programming journey and forms part of my Games Programming admissions portfolio for SAE Institute.

## Development Progress

| Metric | Progress |
|---|---|
| Completed core milestones | 11/30 |
| Curriculum completion | 36.67% |
| Completed optional milestones | 1 |
| Latest completed milestone | GM-011 |
| Next milestone | GM-012 — Basic Crafting |

## Current Features

- Interactive character name and age selection.
- Character profession and guild rank.
- Health, hunger and stamina attributes.
- Experience and reputation variables.
- Coin Pouch with copper, silver and gold denominations.
- Centralised wealth management and automatic currency conversion.
- Basic inventory containing iron ore, wood and a hammer.
- Interactive blacksmith shop with purchase cost calculations.
- Wealth deduction and inventory updates following purchases.
- Purchase affordability checks using conditional statements.
- Protection against unaffordable transactions.
- Purchase success and failure messages.
- Wealth and inventory protection when funds are insufficient.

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
- Hammer ownership linked directly to inventory quantity.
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
- [ ] GM-012 — Basic crafting

### Phase 3 — Core Gameplay

- [ ] GM-013 — Gameplay loops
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

| Concept | Application |
|---|---|
| Integers and strings | Player attributes and character identity |
| Console input and output | Character creation and trading interfaces |
| Arithmetic | Purchase costs and sales revenue |
| Variable reassignment | Dynamic game state updates |
| Integer division and modulo | Currency conversion |
| Execution order | Updating wealth before currency conversion |
| Single source of truth | Centralised wealth management |
| Refactoring | Expanding existing gameplay systems |
| Comparison operators | Affordability and inventory checks |
| Conditional statements | Transaction decision-making |
| Logical operators | Combining multiple transaction requirements |
| Transaction validation | Preventing invalid purchases and sales |
| Boundary testing | Testing exact limits, zero and negative quantities |
| Economic transactions | Two-way purchasing and selling |
| Shared variables | Connected wealth and inventory systems |
| Inventory validation | Preventing sales of unavailable resources |
| Boolean variables | Blacksmith equipment ownership |
| Boolean expressions | Inventory-based hammer ownership |
| Independent conditional statements | Individual equipment status checks |
| Logical AND operators | Combining crafting requirements |
| DRY principle | Reducing unnecessary code duplication |
| Scenario testing | Verifying equipment ownership combinations |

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

## Known Limitations

- Non-numerical and decimal inputs are not yet properly validated.
- Extremely large numerical inputs may cause integer overflow.
- Character age is not yet validated.
- Potential purchase costs and sales revenue are displayed before transaction validation.
- Buying and selling prices are currently fixed.
- Purchasing and selling occur sequentially.
- Repeated trading and interactive shop menus are not yet implemented.
- Currency conversion logic is repeated rather than organised into reusable functions.
- Gameplay follows a linear execution sequence.
- Stamina, experience and reputation are currently stored attributes rather than fully functional mechanics.
- Graphics and multiplayer are not yet implemented.
- Equipment ownership is currently determined by predefined starting values.
- Equipment purchasing is not yet implemented.
- Actual crafting and resource consumption are not yet implemented.
- Hammer ownership is calculated during initialisation and does not automatically update if the inventory changes.
  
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
