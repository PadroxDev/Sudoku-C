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

    cell->rect->x = k_offsetOriginX + x * k_cellSize;
    cell->rect->y = k_offsetOriginY + y * k_cellSize;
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

void selectCell(Cell* cell) {
    cell->rect->y -= 15;
}

void deselectCell(Cell* cell) {
    cell->rect->y += 15;
}

void printCell(const Cell* cell) {
    printf("Cell at (%d, %d) has value %d\n", cell->x, cell->y, cell->value);
}
