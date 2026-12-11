all: program
.PHONY: all

program: main.o game.o combat.o
	gcc main.o game.o combat.o -o program
main.o: main.c game.h combat.h
	gcc -Wall -g -c main.c
game.o: game.c game.h combat.h
	gcc -Wall -g -c game.c
combat.o: combat.c combat.h game.h
	gcc -Wall -g -c combat.c

.PHONY: clean
clean:
	rm -f program main.o game.o combat.o
