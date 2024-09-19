#ifndef HELPERS_H
#define HELPERS_H
#include "constants.h"

typedef struct Cell Cell;
typedef struct Grid Grid;
typedef struct SDL_Point SDL_Point;
typedef enum EasingStyle EasingStyle;

void clearConsole();
unsigned short int charToInt(char c);

// Board
int isInBoardBounds(int x, int y);
Cell* getCellAtPoint(const Grid* grid, const SDL_Point* point);

float lerp(float a, float b, float t);
float easedLerp(float a, float b, float t, EasingStyle easing);

#endif //HELPERS_H
