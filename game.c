#include <stdio.h>
#include <stdlib.h>
#include "game.h"
#include "combat.h"
#include <time.h>

void initPlayer(Player *p) {
	printf("Enter player name: ");
	scanf("%s", p->name);

	p->health = STARTING_HEALTH;
	p->maxHealth = STARTING_HEALTH;
	p->attack = STARTING_ATTACK;
	p->potions = STARTING_POTIONS;
	p->gold = STARTING_GOLD;

	printf("Welcome, %s to the Mystical Woods!\n", p->name);
}

void explore(Player *p) {
	int event = rand() % 4;

	switch(event) {
		case 0: {
			Enemy e;
			spawnEnemy(&e);
			combat(p, &e);
			break;
		} case 1:
			printf("You found a potion!\n");
			p->potions++;
			break;
		case 2:
			printf("You found gold!\n");
			p->gold += 10;
			break;
		case 3:
			printf("You explore the area but nothing happens.\n");
			break;
	}
}

void printStats(Player *p) {
	printf("Health: %d\n", p->health);
	printf("Attack: %d\n", p->attack);
	printf("Potions: %d\n", p->potions);
	printf("Gold: %d\n", p->gold);
}

void gameOver(Player *p) {
	printf("Health: %d\n", p->health);
        printf("Attack: %d\n", p->attack);
        printf("Potions: %d\n", p->potions);
        printf("Gold: %d\n", p->gold);
	printf("Game over.");
}


