#ifndef GRID_H
#define GRID_H

struct Cell;

typedef struct Grid {
    struct Cell* cells;
    unsigned short int width, height;
} Grid;

int initializeGrid(Grid* grid, unsigned short int width, unsigned short int height);
void setupCells(const Grid* grid);

struct Cell* getCellAt(const Grid* grid, unsigned short int x, unsigned short int y);
void SetCellValueAt(const Grid* grid, unsigned short int x, unsigned short int y, unsigned short int value);
int getCellPosition(const Grid* grid, unsigned short int x, unsigned short int y);

void displayGrid(const Grid* grid);

void disposeGrid(Grid* grid);

#endif //GRID_H