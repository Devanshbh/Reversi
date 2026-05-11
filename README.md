# Reversi in C

A command-line implementation of **Reversi/Othello** written in C for APS105: Computer Fundamentals. The project models the board, validates legal moves in all eight directions, flips captured tiles, tracks game-over conditions, and includes a simple computer move strategy.

## Project contents

```text
.
├── include/
│   ├── lab8part1.h
│   ├── lab8part2.h
│   └── liblab8part2.h
├── src/
│   ├── lab8part1.c   # Playable command-line game
│   └── lab8part2.c   # AI move function for the APS105 tester
├── Makefile
├── .gitignore
└── README.md
```

## Features

- Supports variable even-sized boards up to 26 × 26.
- Prints the board with row and column labels from `a` onward.
- Checks whether moves are legal using directional search.
- Flips opponent tiles after a valid move.
- Handles skipped turns when a player has no valid moves.
- Detects wins, losses, and draws.
- Includes a computer move heuristic based on tile gain, mobility, and corner-related strategy.

## How to build and run

From the project root:

```bash
make
./reversi
```

You can also compile manually:

```bash
gcc -Wall -Wextra -std=c99 -Iinclude src/lab8part1.c -o reversi
./reversi
```

## How to play

When the program starts, enter the board size and choose whether the computer plays black or white.

Example:

```text
Enter the board dimension: 8
Computer plays (B/W): B
```

Moves are entered as two lowercase letters: first the row, then the column. For example, `dc` means row `d`, column `c`.

## Notes on Part 1 and Part 2

- `lab8part1.c` contains the complete playable terminal version of the game.
- `lab8part2.c` contains the `makeMove(...)` function used by the APS105 Lab 8 tester. Its test `main()` is commented out because the course tester calls `makeMove(...)` directly.
- `include/liblab8part2.h` is included as a compatibility placeholder so the source tree is understandable outside the original course environment.

## What I learned

This project helped me practise:

- 2D arrays in C
- board-game state representation
- input validation
- decomposition into helper functions
- directional search algorithms
- simple heuristic design for game AI

## Academic integrity

This repository is shared as a personal portfolio version of my APS105 Reversi project. Please do not copy it for course submissions.
