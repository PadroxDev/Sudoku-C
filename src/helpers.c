#include <stdlib.h>
#include "helpers.h"

#include "Cell.h"
#include "Grid.h"
#include "easingStyles.h"

void clearConsole() {
    system("cls");
}

unsigned short int charToInt(char c) {
    return c - '0';
}

int isInBoardBounds(int x, int y) {
    if(x < k_offsetOriginX || x > k_absoluteX) return 0;
    if(y < k_offsetOriginY || y > k_absoluteY) return 0;

    return 1;
}

Cell* getCellAtPoint(const Grid* grid, const SDL_Point* point) {
    for(int i = 0; i < grid->width * grid->height; i++) {
        Cell* cell = &grid->cells[i];
        if(!SDL_PointInRect(point, cell->rect)) continue;
        return cell;
    }

    return NULL;
}

float lerp(float a, float b, float t) {
    return a + t * (b - a);
}

float easedLerp(float a, float b, float t, EasingStyle easing) {
    t = ease(t, easing);
    return lerp(a, b, t);
}