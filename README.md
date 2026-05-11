# Reversi in C

A command-line implementation of **Reversi/Othello** written in C for APS105: Computer Fundamentals. The project models the board, validates legal moves in all eight directions, flips captured tiles, tracks game-over conditions, and includes a simple computer move strategy.


## Features

- Supports variable even-sized boards up to 26 × 26.
- Prints the board with row and column labels from `a` onward.
- Checks whether moves are legal using directional search.
- Flips opponent tiles after a valid move.
- Handles skipped turns when a player has no valid moves.
- Detects wins, losses, and draws.
- Includes a computer move heuristic based on tile gain, mobility, and corner-related strategy.

## How to play

When the program starts, enter the board size and choose whether the computer plays black or white.

Example:

```text
Enter the board dimension: 8
Computer plays (B/W): B
```

Moves are entered as two lowercase letters: first the row, then the column. For example, `dc` means row `d`, column `c`.

## Academic integrity

This repository is shared as a personal portfolio version of my APS105 Reversi project. Please do not copy it for course submissions.
