#include <SDL.h>
#include <stdio.h>

#include "InputHandler.h"
#include "App.h"
#include "Cell.h"
#include "gameRules.h"
#include "helpers.h"

void initializeInputHandler(InputHandler* inputHandler, App* app) {
    inputHandler->selectedCell = NULL;
    inputHandler->app = app;
}

void onLeftMouseButton(InputHandler* inputHandler, const SDL_MouseButtonEvent* mouseEvent) {
    SDL_Point point = {mouseEvent->x, mouseEvent->y};

    if(isInBoardBounds(point.x, point.y)) {
        Cell* cell = getCellAtPoint(inputHandler->app->grid, &point);

        if(cell == NULL) return;

        if(inputHandler->selectedCell != NULL)
            deselectCell(inputHandler->selectedCell, inputHandler->app->tweenService);

        inputHandler->selectedCell = cell;
        selectCell(cell, inputHandler->app->tweenService);
    }
}

void onMouseDown(InputHandler* inputHandler, const SDL_MouseButtonEvent* mouseEvent) {
    switch(mouseEvent->button) {
        case SDL_BUTTON_LEFT:
            onLeftMouseButton(inputHandler, mouseEvent);
            break;
        default:
            break;
    }
}

void onKeyDown(const InputHandler* inputHandler, const SDL_KeyboardEvent* keyEvent) {
    if(inputHandler->selectedCell == NULL) return;

    switch(keyEvent->keysym.sym) {
        case SDLK_1:
            trySetValueFromCell(inputHandler->selectedCell, 1);
            break;
        case SDLK_2:
            trySetValueFromCell(inputHandler->selectedCell, 2);
            break;
        case SDLK_3:
            trySetValueFromCell(inputHandler->selectedCell, 3);
            break;
        case SDLK_4:
            trySetValueFromCell(inputHandler->selectedCell, 4);
            break;
        case SDLK_5:
            trySetValueFromCell(inputHandler->selectedCell, 5);
            break;
        case SDLK_6:
            trySetValueFromCell(inputHandler->selectedCell, 6);
            break;
        case SDLK_7:
            trySetValueFromCell(inputHandler->selectedCell, 7);
            break;
        case SDLK_8:
            trySetValueFromCell(inputHandler->selectedCell, 8);
            break;
        case SDLK_9:
            trySetValueFromCell(inputHandler->selectedCell, 9);
            break;
        default:
            break;
    }
}