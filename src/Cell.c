#include "Cell.h"

#include <SDL_rect.h>
#include <stdio.h>
#include <stdlib.h>

#include "constants.h"
#include "resources.h"
#include "Spritesheet.h"

void initializeCell(Cell* cell, unsigned short int value, unsigned short int x, unsigned short int y,
                    unsigned short int hidden) {

    cell->value = value;
    cell->x = x;
    cell->y = y;

    cell->rect = (SDL_Rect*) malloc(sizeof(SDL_Rect));

    cell->rect->x = k_originX + x * k_cellSize - k_cellBoardOffsetX;
    cell->rect->y = k_originY + y * k_cellSize - k_cellBoardOffsetY;
    cell->rect->w = k_cellSize;
    cell->rect->h = k_cellSize;

    cell->hidden = hidden;
}

void disposeCell(const Cell* cell) {
    free(cell->rect);
}

void draw(const Cell* cell, SDL_Renderer* renderer) {
    if(cell->hidden) {
        SDL_RenderCopy(renderer, s_alainSimac, NULL, cell->rect);
    } else {
        drawSpriteAtIndexOnRenderer(ss_numbers, renderer, cell->value-1, cell->rect);
    }
}

void printCell(const Cell* cell) {
    printf("Cell at (%d, %d) has value %d\n", cell->x, cell->y, cell->value);
}
