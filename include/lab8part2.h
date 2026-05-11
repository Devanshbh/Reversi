#ifndef LAB8PART2_H
#define LAB8PART2_H

#include <stdbool.h>

void printBoard(char board[][26], int n);
void first_board_input(char board[][26], int n);
bool positionInBounds(int n, int row, int col);
bool checkLegalInDirection(char board[][26], int n, int row, int col, char colour, int deltaRow, int deltaCol);
int checkLegalInDirection_withscore(char board[][26], int n, int row, int col, char colour, int deltaRow, int deltaCol);
bool isValid(char board[][26], int row, int col, int n, char player);
bool available_moves(char board[][26], char player, int n);
void flip_tiles(char board[][26], int n, int row, int col, char colour);
bool game_over(char board[][26], int n);
int countAvailableMoves(char board[][26], char player, int n);
bool opponentCanTakeCorner(char board[][26], int n, char player);
int makeMove(const char board[][26], int n, char turn, int *row, int *col);

#endif
