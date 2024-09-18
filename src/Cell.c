#include "Cell.h"

#include <stdio.h>

void initializeCell(Cell* cell, unsigned short int value, unsigned short int x, unsigned short int y,
    unsigned short int hidden) {

    cell->value = value;
    cell->x = x;
    cell->y = y;
    cell->hidden = hidden;
}

void printCell(const Cell* cell) {
    printf("Cell at (%d, %d) has value %d\n", cell->x, cell->y, cell->value);
}
