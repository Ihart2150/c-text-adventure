# Mystical Woods (C)

A turn-based text adventure game written in C. Create a player, explore the woods, and fight monsters. Collect 100 gold to win, and avoid running out of health.

## Build and run

```
gcc -Wall -Wextra -o game *.c
./game
```

## How to play

Enter your name, then press Enter to explore each turn. Every turn has one of four equally likely outcomes:

| Outcome | Result |
|---|---|
| Monster fight | A random enemy appears and combat begins |
| Potion | You find a potion |
| Gold | You find 10 gold |
| Nothing | You look around and nothing happens |

You win when you reach 100 gold, and the game ends if your health reaches 0.

### Combat

On each turn of a fight you choose:

- `a` to attack
- `p` to drink a potion, which heals 20 health up to your maximum
- `r` to run, which has a 50% chance of working

### Starting stats

100 health, 10 attack, 2 potions, 0 gold.

### Enemies

| Enemy | Health | Attack | Gold reward |
|---|---|---|---|
| Goblin | 20 | 5 | 10 |
| Orc | 30 | 10 | 20 |
| Troll | 35 | 15 | 30 |

## Code structure

| File | Purpose |
|---|---|
| `main.c` | The game loop and win and lose checks |
| `game.c` / `game.h` | The `Player` and `Enemy` structs, player setup, exploration events, and stat display |
| `combat.c` / `combat.h` | Enemy spawning, the combat loop, and potions |

The player and enemies are structs passed by pointer, and `rand()` seeded with `time()` makes each run different. Starting stats are `#define` constants in `game.h`, so they're easy to adjust.
