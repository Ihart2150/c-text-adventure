#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "game.h"
#include "combat.h"

int main() {
	printf("Welcome explorer to the Mystical Woods\n");

	srand(time(NULL));

	Player player;
	initPlayer(&player);

	while (player.health > 0) {
		printStats(&player);
		explore(&player);

		if (player.gold >= 100) {
			printf("Congratulations! You've collected 100 gold and won!\n");
			break;
		}
		printf("------------------------------------\n");
		printf("Press enter to continue...");
		getchar();
	}
	gameOver(&player);

	return 0;
}
