//
// Created by mayjay on 11/13/25.
//

#ifndef SUDOKU_PRACTICE_SUDOKU_H
#define SUDOKU_PRACTICE_SUDOKU_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define POSSIBLE (0X1FF)
#define SIZE_ROW (9)
#define SIZE_COL (9)

extern int g_unsolved;

typedef struct Box{
    struct Box * next;
} Box;

typedef struct Square{
    int number;
    // 1 means not solvable. // 0 means possible
    int possible[9];
    int solvable;
    Box * box;
    int row;
    int col;
} Square;


void PrintPuzzle(const int puzzle[SIZE_ROW][SIZE_COL]);

void PrintSquare(const Square sudoku[SIZE_ROW][SIZE_COL]);

void SetUpPuzzle(Square sudoku[SIZE_ROW][SIZE_COL],
    const int puzzle[SIZE_ROW][SIZE_COL]);

void CheckPuzzle(Square sudoku[SIZE_ROW][SIZE_COL]);

void SolveSquare(Square* square);

#endif //SUDOKU_PRACTICE_SUDOKU_H