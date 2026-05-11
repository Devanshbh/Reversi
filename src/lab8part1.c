//
// Author: Devansh Bhutani
//
#include <stdio.h>
#include "lab8part1.h"

void printBoard(char board[][26], int n)
{
  printf("  ");
  for (int i = 0; i < n; i++)
  {
    char header_line = 'a' + i;
    printf("%c", header_line);
  }
  printf("\n");
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      char left_header = 'a' + row;
      if (col == 0)
      {
        printf("%c %c", left_header, board[row][col]); // There should be a space that is why I have done %c %c
      }
      else
      {
        printf("%c", board[row][col]);
      }
    }
    printf("\n");
  }
}

// First Board Input helps display the board for the very first time. In this we need to initialize everything to 'U' except for 4 cells in the middle
void first_board_input(char board[][26], int n)
{
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      if ((row == n / 2 && col == n / 2) || (row == n / 2 - 1 && col == n / 2 - 1))
      {
        board[row][col] = 'W';
      }
      else if ((row == n / 2 - 1 && col == n / 2) || (row == n / 2 && col == n / 2 - 1))
      {
        board[row][col] = 'B';
      }
      else
      {
        board[row][col] = 'U';
      }
    }
  }
}

// It checks whether the specified (row, col) lies within the board dimensions.
bool positionInBounds(int n, int row, int col)
{
  if (row > n - 1 || col > n - 1 || row < 0 || col < 0)
  {
    return false;
  }
  else
  {
    return true;
  }
}

// It checks whether (row, col) is a legal position for a tile of colour by "looking'' in the direction specified by deltaRow and deltaCol.
// deltaRow and deltaCol take on values of -1, 0, and 1, with the restriction that they cannot both be 0. For example, if deltaRow = 1 and deltaCol = 0, the function searches the South line.
// If deltaRow = -1 and deltaCol = 1, the function searches the Northeast line.
// The idea is that, elsewhere in your program, you will call the helper function 8 times to search the lines in the 8 possible directions.
bool checkLegalInDirection(char board[][26], int n, int row, int col, char colour, int deltaRow, int deltaCol)
{
  if (colour == 'W')
  {
    if (positionInBounds(n, row + deltaRow, col + deltaCol) == false || board[row + deltaRow][col + deltaCol] == 'U' || board[row + deltaRow][col + deltaCol] == 'W')
    {
      return false;
    }
    while (positionInBounds(n, row + deltaRow, col + deltaCol) == true)
    {

      if (board[row + deltaRow][col + deltaCol] == 'B')
      {
        if (deltaRow < 0)
        {
          deltaRow--;
        }
        else if (deltaRow > 0)
        {
          deltaRow++;
        }
        else
        {
          deltaRow = 0;
        }
        // Incrementing Cols
        if (deltaCol < 0)
        {
          deltaCol--;
        }
        else if (deltaCol > 0)
        {
          deltaCol++;
        }
        else
        {
          deltaCol = 0;
        }
      }
      else if (board[row + deltaRow][col + deltaCol] == 'W')
      {
        return true;
      }
      else if (board[row + deltaRow][col + deltaCol] == 'U')
      {
        return false;
      }
    }
  }
  if (colour == 'B')
  {
    if (positionInBounds(n, row + deltaRow, col + deltaCol) == false || board[row + deltaRow][col + deltaCol] == 'U' || board[row + deltaRow][col + deltaCol] == 'B')
    {
      return false;
    }
    while (positionInBounds(n, row + deltaRow, col + deltaCol) == true)
    {

      if (board[row + deltaRow][col + deltaCol] == 'W')
      {
        if (deltaRow < 0)
        {
          deltaRow--;
        }
        else if (deltaRow > 0)
        {
          deltaRow++;
        }
        else
        {
          deltaRow = 0;
        }
        // Incrementing Cols
        if (deltaCol < 0)
        {
          deltaCol--;
        }
        else if (deltaCol > 0)
        {
          deltaCol++;
        }
        else
        {
          deltaCol = 0;
        }
      }
      else if (board[row + deltaRow][col + deltaCol] == 'B')
      {
        return true;
      }
      else if (board[row + deltaRow][col + deltaCol] == 'U')
      {
        return false;
      }
    }
  }
  return 0;
}

int checkLegalInDirection_withscore(char board[][26], int n, int row, int col, char colour, int deltaRow, int deltaCol)
{
  int score_count = 0;
  if (colour == 'W')
  {
    if (positionInBounds(n, row + deltaRow, col + deltaCol) == false || board[row + deltaRow][col + deltaCol] == 'U' || board[row + deltaRow][col + deltaCol] == 'W')
    {
      score_count = 0;
      return score_count;
    }
    while (positionInBounds(n, row + deltaRow, col + deltaCol) == true)
    {

      if (board[row + deltaRow][col + deltaCol] == 'B')
      {
        if (deltaRow < 0)
        {
          deltaRow--;
        }
        else if (deltaRow > 0)
        {
          deltaRow++;
        }
        else
        {
          deltaRow = 0;
        }
        // Incrementing Cols
        if (deltaCol < 0)
        {
          deltaCol--;
        }
        else if (deltaCol > 0)
        {
          deltaCol++;
        }
        else
        {
          deltaCol = 0;
        }
      }
      else if (board[row + deltaRow][col + deltaCol] == 'W')
      {
        return score_count;
      }
      else if (board[row + deltaRow][col + deltaCol] == 'U')
      {
        score_count = 0;
        return score_count;
      }
      score_count++;
    }
  }
  if (colour == 'B')
  {
    if (positionInBounds(n, row + deltaRow, col + deltaCol) == false || board[row + deltaRow][col + deltaCol] == 'U' || board[row + deltaRow][col + deltaCol] == 'B')
    {
      score_count = 0;
      return score_count;
    }
    while (positionInBounds(n, row + deltaRow, col + deltaCol) == true)
    {

      if (board[row + deltaRow][col + deltaCol] == 'W')
      {
        if (deltaRow < 0)
        {
          deltaRow--;
        }
        else if (deltaRow > 0)
        {
          deltaRow++;
        }
        else
        {
          deltaRow = 0;
        }
        // Incrementing Cols
        if (deltaCol < 0)
        {
          deltaCol--;
        }
        else if (deltaCol > 0)
        {
          deltaCol++;
        }
        else
        {
          deltaCol = 0;
        }
      }
      else if (board[row + deltaRow][col + deltaCol] == 'B')
      {
        return score_count;
      }
      else if (board[row + deltaRow][col + deltaCol] == 'U')
      {
        score_count = 0;
        return score_count;
      }
      score_count++;
    }
  }
  return 0;
}

// Checks if move is vaild. It checks that in all directions
bool isValid(char board[][26], int row, int col, int n, char player)
{
  bool isItValid = false;
  // North
  if (checkLegalInDirection(board, n, row, col, player, -1, 0) == true)
  {
    isItValid = true;
  }
  // South
  if (checkLegalInDirection(board, n, row, col, player, 1, 0) == true)
  {
    isItValid = true;
  }
  // East
  if (checkLegalInDirection(board, n, row, col, player, 0, 1) == true)
  {
    isItValid = true;
  }
  // West
  if (checkLegalInDirection(board, n, row, col, player, 0, -1) == true)
  {
    isItValid = true;
  }
  // North East
  if (checkLegalInDirection(board, n, row, col, player, -1, 1) == true)
  {
    isItValid = true;
  }
  // South East
  if (checkLegalInDirection(board, n, row, col, player, 1, 1) == true)
  {
    isItValid = true;
  }
  // South West
  if (checkLegalInDirection(board, n, row, col, player, 1, -1) == true)
  {
    isItValid = true;
  }
  // North West
  if (checkLegalInDirection(board, n, row, col, player, -1, -1) == true)
  {
    isItValid = true;
  }
  return isItValid;
}
// Prints available moves for W or B
bool available_moves(char board[][26], char player, int n)
{
  bool is_there_moves = false;
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      if (board[row][col] == 'U' && isValid(board, row, col, n, player) == true) // First checks if it is an empty cell and then it checks if it is a cell that has valid moves avaible in atleast one direction. If so then it will just print that cell row and col.
      {
        is_there_moves = true;
      }
    }
  }
  return is_there_moves;
}

// It's job is to flip all the tiles after we know a move is valid
void flip_tiles(char board[][26], int n, int row, int col, char colour)
{
  // North
  if (checkLegalInDirection(board, n, row, col, colour, -1, 0) == true)
  {
    int counter_row = row - 1;
    board[counter_row][col] = colour;
    counter_row = counter_row - 1;
    while (positionInBounds(n, counter_row, col) == true && board[counter_row][col] != colour)
    {
      board[counter_row][col] = colour;
      counter_row--;
    }
  }
  // South
  if (checkLegalInDirection(board, n, row, col, colour, 1, 0) == true)
  {
    int counter_row = row + 1;
    board[counter_row][col] = colour;
    counter_row = counter_row + 1;
    while (positionInBounds(n, counter_row, col) == true && board[counter_row][col] != colour)
    {
      board[counter_row][col] = colour;
      counter_row++;
    }
  }
  // East
  if (checkLegalInDirection(board, n, row, col, colour, 0, 1) == true)
  {
    int counter_col = col + 1;
    board[row][counter_col] = colour;
    counter_col++;
    while (positionInBounds(n, row, counter_col) == true && board[row][counter_col] != colour)
    {
      board[row][counter_col] = colour;
      counter_col++;
    }
  }
  // West
  if (checkLegalInDirection(board, n, row, col, colour, 0, -1) == true)
  {
    int counter_col = col - 1;
    board[row][counter_col] = colour;
    counter_col--;
    while (positionInBounds(n, row, counter_col) == true && board[row][counter_col] != colour)
    {
      board[row][counter_col] = colour;
      counter_col--;
    }
  }
  // North East
  if (checkLegalInDirection(board, n, row, col, colour, -1, 1) == true)
  {
    int counter_col = col + 1;
    int counter_row = row - 1;
    board[counter_row][counter_col] = colour;
    counter_col++;
    counter_row--;
    while (positionInBounds(n, counter_row, counter_col) == true && board[counter_row][counter_col] != colour)
    {
      board[counter_row][counter_col] = colour;
      counter_col++;
      counter_row--;
    }
  }
  // South East
  if (checkLegalInDirection(board, n, row, col, colour, 1, 1) == true)
  {
    int counter_col = col + 1;
    int counter_row = row + 1;
    board[counter_row][counter_col] = colour;
    counter_col++;
    counter_row++;
    while (positionInBounds(n, counter_row, counter_col) == true && board[counter_row][counter_col] != colour)
    {
      board[counter_row][counter_col] = colour;
      counter_col++;
      counter_row++;
    }
  }
  // South West
  if (checkLegalInDirection(board, n, row, col, colour, 1, -1) == true)
  {
    int counter_col = col - 1;
    int counter_row = row + 1;
    board[counter_row][counter_col] = colour;
    counter_col--;
    counter_row++;
    while (positionInBounds(n, counter_row, counter_col) == true && board[counter_row][counter_col] != colour)
    {
      board[counter_row][counter_col] = colour;
      counter_col--;
      counter_row++;
    }
  }
  // North West
  if (checkLegalInDirection(board, n, row, col, colour, -1, -1) == true)
  {
    int counter_col = col - 1;
    int counter_row = row - 1;
    board[counter_row][counter_col] = colour;
    counter_col--;
    counter_row--;
    while (positionInBounds(n, counter_row, counter_col) == true && board[counter_row][counter_col] != colour)
    {
      board[counter_row][counter_col] = colour;
      counter_col--;
      counter_row--;
    }
  }
  // I know the position is valid. I just have to go in each direction and then flip
  // To flip titles I have to know how many titles to flip and in which direction to flip it in
}

bool game_over(char board[][26], int n)
{
  bool gOver = false;
  int black_counter = 0, total_count = n * n, white_counter = 0;
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      if (board[row][col] == 'B')
      {
        black_counter++;
      }
      else if (board[row][col] == 'W')
      {
        white_counter++;
      }
    }
  }
  if (white_counter + black_counter == total_count)
  {
    gOver = true;
  }
  if (available_moves(board, 'B', n) == false && available_moves(board, 'W', n) == false)
  {
    gOver = true;
  }
  return gOver;
}

void computer_make_smart_move(char board[][26], int n, char turn)
{
  int current_score = 0, highest_score = 0;
  char output_move[3];
  output_move[2] = '\0';
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      if (board[row][col] == 'U' && isValid(board, row, col, n, turn))
      {
        // I have to take every tile and each score in all directions
        // North
        current_score = checkLegalInDirection_withscore(board, n, row, col, turn, -1, 0);
        // South
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, 1, 0);
        // East
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, 0, 1);
        // West
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, 0, -1);
        // North East
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, -1, 1);
        // South East
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, 1, 1);
        // South West
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, 1, -1);
        // North West
        current_score = current_score + checkLegalInDirection_withscore(board, n, row, col, turn, -1, -1);
        if (current_score > highest_score)
        {
          highest_score = current_score;
          output_move[0] = (char)('a' + row);
          output_move[1] = (char)('a' + col);
        }
      }
    }
  }
  board[(int)(output_move[0] - 'a')][(int)(output_move[1] - 'a')] = turn;
  flip_tiles(board, n, (int)(output_move[0] - 'a'), (int)(output_move[1] - 'a'), turn);
  printf("Computer places %c at %s.\n", turn, output_move);
}

int main(void)
{
  int n;
  char board[26][26];
  char computer_color;
  char turn;
  printf("Enter the board dimension: ");
  scanf("%d", &n);
  first_board_input(board, n); // Fills the 4 cells in middle with the intial instructions and the rest of them with 'U'
  // Ask if computer plays black or white
  printf("Computer plays (B/W): ");
  scanf(" %c", &computer_color);
  turn = 'B';
  bool g_over = false;
  printBoard(board, n);
  // Note Black always gets the first move
  while (g_over != true)
  {
    if (available_moves(board, turn, n) == false)
    {
      printf("%c player has no valid move.\n", turn);
      // Change turns
      if (turn == 'W')
      {
        turn = 'B';
      }
      else if (turn == 'B')
      {
        turn = 'W';
      }
      if (available_moves(board, turn, n) == false)
      {
        g_over = true;
      }
      continue;
    }
    if (computer_color == turn)
    {
      // Generate computer move (Make smart move)
      computer_make_smart_move(board, n, turn);
      if (turn == 'W')
      {
        turn = 'B';
      }
      else if (turn == 'B')
      {
        turn = 'W';
      }
    }
    else
    {
      char input_move[3]; // For move of human
      printf("Enter move for colour %c (RowCol): ", turn);
      scanf("%s", input_move);
      int row_move = input_move[0] - 'a';
      int col_move = input_move[1] - 'a';
      bool move_is_valid = false;
      if (positionInBounds(n, row_move, col_move) == true && board[row_move][col_move] == 'U' && isValid(board, row_move, col_move, n, turn) == true)
      {
        move_is_valid = true;
      }
      // Make changes
      if (move_is_valid == true)
      {
        board[row_move][col_move] = turn;
        // Now we have to flip other titles as well
        flip_tiles(board, n, row_move, col_move, turn);
        if (turn == 'W')
        {
          turn = 'B';
        }
        else if (turn == 'B')
        {
          turn = 'W';
        }
      }
      else if (move_is_valid == false)
      {
        printf("Invalid move.\n");
        printf("%c player wins.\n", computer_color);
        g_over = true;
        return 0;
      }
    }
    // Print changes
    printBoard(board, n);
    // Check if game_over
    if (game_over(board, n) == true)
    {
      g_over = true;
    }
  }
  int black_counter = 0, white_counter = 0;
  for (int row = 0; row < n; row++)
  {
    for (int col = 0; col < n; col++)
    {
      if (board[row][col] == 'B')
      {
        black_counter++;
      }
      else if (board[row][col] == 'W')
      {
        white_counter++;
      }
    }
  }
  if (white_counter == black_counter)
  {
    printf("Draw!\n");
  }
  else if (white_counter > black_counter)
  {
    printf("W player wins.\n");
  }
  else if (white_counter < black_counter)
  {
    printf("B player wins.\n");
  }
  return 0;
}
