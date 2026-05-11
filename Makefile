CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Iinclude

.PHONY: all clean

all: reversi

reversi: src/lab8part1.c include/lab8part1.h
	$(CC) $(CFLAGS) src/lab8part1.c -o reversi

lab8part2.o: src/lab8part2.c include/lab8part2.h include/liblab8part2.h
	$(CC) $(CFLAGS) -c src/lab8part2.c -o lab8part2.o

clean:
	rm -f reversi lab8part2.o
