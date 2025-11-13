//
// Created by mayjay on 11/13/25.
//

#include "sudoku.h"

int main()
{
    const int puzzle[SIZE_ROW][SIZE_COL] = {
        {0, 1, 9,  0, 0, 2,  0, 0, 0},
        {4, 7, 0,  6, 9, 0,  0, 0, 1},
        {0, 0, 0,  4, 0, 0,  0, 9, 0},

        {8, 9, 4,  5, 0, 7,  0, 0, 0},
        {0, 0, 0,  0, 0, 0,  0, 0, 0},
        {0, 0, 0,  2, 0, 1,  9, 5, 8},

        {0, 5, 0,  0, 0, 6,  0, 0, 0},
        {6, 0, 0,  0, 2, 8,  0, 7, 9},
        {0, 0, 0,  1, 0, 0,  8, 6, 0},
    };

    PrintPuzzle(puzzle);

    Square sudoku[SIZE_ROW][SIZE_COL] = {0};
    SetUpPuzzle(sudoku, puzzle);
    printf("%d not yet solved\n", g_unsolved);
    PrintSquare(sudoku);
    CheckPuzzle(sudoku);
    printf("%d not yet solved\n", g_unsolved);
    PrintSquare(sudoku);

    return 0;
}
