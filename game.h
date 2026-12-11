#ifndef GAME_H
#define GAME_H

#include <stdio.h>
#include <stdlib.h>

#define STARTING_HEALTH 100
#define STARTING_ATTACK 10
#define STARTING_POTIONS 2
#define STARTING_GOLD 0

typedef struct Player {
	char name[50];
	int health;
	int maxHealth;
	int attack;
	int potions;
	int gold;
} Player;

typedef struct Enemy {
	char name[50];
	int health;
	int attack;
	int goldReward;
} Enemy;

void initPlayer(Player *p);
void explore(Player *p);
void printStats(Player *p);
void gameOver(Player *p);

#endif
