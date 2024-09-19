#include "Cell.h"

#include <SDL_rect.h>
#include <stdio.h>
#include <stdlib.h>

#include "constants.h"
#include "resources.h"
#include "Spritesheet.h"
#include "TweenBuilder.h"
#include "TweenService.h"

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

float getCellPosY(Cell* cell) {
    return cell->rect->y;
}

void setCellPosY(Cell* cell, float value) {
    cell->rect->y = value;
}

void selectCell(Cell* cell, TweenService* tweenService) {
    // Stop if deselect tween is occuring
    TweenBuilder* builder = createTweenFromService(tweenService);
    tweenBuilderWithTarget(builder, cell);
    tweenBuilderWithTo(builder, cell->rect->y - 10);
    tweenBuilderWithDuration(builder, .15f);
    tweenBuilderWithGetter(builder, getCellPosY);
    tweenBuilderWithSetter(builder, setCellPosY);
    tweenBuilderWithEasingStyle(builder, OutBack);
    buildTween(builder);
}

void deselectCell(Cell* cell, TweenService* tweenService) {
    // Stop if select tween is occuring
    TweenBuilder* builder = createTweenFromService(tweenService);
    tweenBuilderWithTarget(builder, cell);
    tweenBuilderWithTo(builder, cell->rect->y + 10);
    tweenBuilderWithDuration(builder, .1f);
    tweenBuilderWithGetter(builder, getCellPosY);
    tweenBuilderWithSetter(builder, setCellPosY);
    tweenBuilderWithEasingStyle(builder, OutQuad);
    buildTween(builder);
}

void printCell(const Cell* cell) {
    printf("Cell at (%d, %d) has value %d\n", cell->x, cell->y, cell->value);
}
