//
// Created by mayjay on 11/13/25.
//

#include "sudoku.h"

void SolveSquare(Square* square){
    for (int i = 0; i<9 ; ++i){
        if (square->possible[i] == 0){
            square->number = i + 1;
            square->solvable = 0;
            --g_unsolved;
        }
    }
};