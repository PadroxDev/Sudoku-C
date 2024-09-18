#ifndef CELL_H
#define CELL_H

typedef struct Cell {
    int value;
    int x, y;
    int hidden;
} Cell;

void initializeCell(Cell* cell, unsigned short int value, unsigned short int x,
    unsigned short int y, unsigned short int hidden);
void printCell(const Cell* cell);

#endif //CELL_H