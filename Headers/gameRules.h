#ifndef GAMERULES_H
#define GAMERULES_H

typedef struct Grid Grid;
typedef struct Cell Cell;

void checkWin(const Grid* grid, unsigned short int* running);
int trySetValue(const Grid* grid, unsigned short int x, unsigned short int y, unsigned short int value);
int trySetValueFromCell(Cell* cell, unsigned short int value);

#endif //GAMERULES_H