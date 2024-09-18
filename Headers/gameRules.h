#ifndef GAMERULES_H
#define GAMERULES_H

struct Grid;

void checkWin(const struct Grid* grid, unsigned short int* running);
int trySetValue(const struct Grid* grid, unsigned short int x, unsigned short int y, unsigned short int value);

#endif //GAMERULES_H