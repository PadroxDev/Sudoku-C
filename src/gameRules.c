#include <stdio.h>
#include "gameRules.h"
#include "Grid.h"
#include "Cell.h"
#include "constants.h"

int trySetValue(const Grid* grid, unsigned short int x, unsigned short int y,
    unsigned short int value) {

    Cell* cell = getCellAt(grid, x, y);
    return trySetValueFromCell(cell, value);
}

int trySetValueFromCell(Cell* cell, unsigned short int value) {
    if(!cell->hidden) return 0;

    if(cell->value == value) {
        cell->hidden = 0;
        return 1;
    }

    return 0;
}

void checkWin(const Grid* grid, unsigned short int* running) {
    for(unsigned short int x = 0; x < grid->width; x++) {
        for(unsigned short int y = 0; y < grid->height; y++) {
            const Cell* cell = getCellAt(grid, x, y);
            if(cell->hidden) return;
        }
    }

    printf(k_sudokuSolved);
    *running = 0;
}
