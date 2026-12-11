#include "combat.h"
#include "game.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_ENEMIES 3

Enemy enemyArray[NUM_ENEMIES] = {
        {"Goblin", 20, 5, 10},
        {"Orc", 30, 10, 20},
        {"Troll", 35, 15, 30}
};

void spawnEnemy(Enemy *e) {
        int index = rand() % 3;
        *e = enemyArray[index];
	printf("A %s appears!\n", e->name);
}

void usePotion(Player *p) {
        if (p->potions > 0) {
                printf("You drink a potion!\n");
                p->health += 20;
                p->potions--;

                if (p->health > p->maxHealth) {
                        p->health = p->maxHealth;
                }
                printf("Your health is now %d\n", p->health);
        } else {
                printf("You have no potions left!\n");
        }
}

void combat(Player *p, Enemy *e) {
	char c;
	while (p->health > 0 && e->health > 0) {

        printf("Player Health: %d\n", p->health);
        printf("Enemy Health: %d\n", e->health);

	if (p->health > 0 || e->health > 0) {
		printf("What will you do? attack(a), use potion(p), run(r)?\n");
		scanf(" %c", &c);

		if (c == 'a' || c == 'A') {
			e->health -= p->attack;
			printf("You attack the enemy!\n");

			if (e->health <= 0) {
				p->gold += e->goldReward;
				printf("Victory! You've defeated the %s and got %d gold!\n", e->name, e->goldReward);
				return;
			}
		} else if (c == 'p' ||  c == 'P') {
			usePotion(p);

		} else if (c == 'r' || c == 'R') {
			int escapeChance = rand() % 2;

			if (escapeChance == 1) {
				printf("You escaped!\n");
				return;
			} else {
				printf("You failed to escape\n");
				p->health -= e->attack;
			}
		}
		printf("------------------------------------\n");
		printf("Press enter to continue...");
		getchar();
		getchar();

		if (e->health > 0) {
			p->health -= e->attack;
			printf("The enemy hits you for %d damage!\n", e->attack);
			}
		}
	}
}

