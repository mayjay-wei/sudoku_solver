//
// Created by mayjay on 11/13/25.
//

#include "sudoku.h"

int g_unsolved = 81;

void PrintPuzzle(const int puzzle[SIZE_ROW][SIZE_COL]) {
	puts("-------------");
	for (int i = 0; i < SIZE_ROW; ++i) {
		printf("|");
		for (int j = 0; j < SIZE_COL; ++j) {
			printf(j % 3 == 2? "%d|": "%d", puzzle[i][j]);
		}
		printf((i % 3 == 2) ? "\n-------------\n": "\n");
	}
}

void PrintSquare(const Square sudoku[SIZE_ROW][SIZE_COL]) {
	puts("-------------");
	for (int i = 0; i < SIZE_ROW; ++i) {
		printf("|");
		for (int j = 0; j < SIZE_COL; ++j) {
			printf(j % 3 == 2? "%d|": "%d", sudoku[i][j].number);
		}
		printf((i % 3 == 2) ? "\n-------------\n": "\n");
	}
}

void UpdateSudoku(Square sudoku[SIZE_ROW][SIZE_COL],
    int row, int col){
    const int number = sudoku[row][col].number;
    for (int x=0; x < SIZE_ROW; x++){
        if (sudoku[x][col].possible[number - 1] == 0){
            --sudoku[x][col].solvable;
        }
        // TODO: Doesn't this should be update only when it's 0?
        sudoku[x][col].possible[number - 1] = 1;
    }
    for (int x=0; x < SIZE_COL; x++){
        if (sudoku[row][x].possible[number - 1] == 0){
            --sudoku[row][x].solvable;
        }
        sudoku[row][x].possible[number - 1] = 1;
    }
}
void SetUpPuzzle(Square sudoku[SIZE_ROW][SIZE_COL],
    const int puzzle[SIZE_ROW][SIZE_COL]) {
	for (int i=0; i < SIZE_ROW; ++i) {
		for (int j = 0; j < SIZE_COL; ++j) {
			sudoku[i][j].number = puzzle[i][j];
			sudoku[i][j].row = i;
			sudoku[i][j].col = j;
			sudoku[i][j].solvable = 9;
		}
	}

	for (int i = 0; i < SIZE_ROW; ++i) {
		for (int j = 0; j < SIZE_COL; ++j) {
            if (sudoku[i][j].number != 0){
                sudoku[i][j].solvable = 0;
                UpdateSudoku(sudoku, i, j);
                --g_unsolved;
            }
		}
	}
}
void CheckPuzzle(Square sudoku[SIZE_ROW][SIZE_COL]){
	for (int i=0; i < SIZE_ROW; ++i) {
		for (int j = 0; j < SIZE_COL; ++j) {
		    if (sudoku[i][j].solvable == 1){
		        SolveSquare(&sudoku[i][j]);
		        UpdateSudoku(sudoku, i, j);
		    }
		}
	}
}