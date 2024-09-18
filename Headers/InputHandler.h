#ifndef INPUTHANDLER_H
#define INPUTHANDLER_H

typedef struct Grid Grid;
typedef struct Cell Cell;
typedef struct SDL_MouseButtonEvent SDL_MouseButtonEvent;
typedef struct SDL_KeyboardEvent SDL_KeyboardEvent;

typedef struct InputHandler {
    Grid* grid;
    Cell* selectedCell;
} InputHandler;

void initializeInputHandler(InputHandler* inputHandler, Grid* grid);

void onMouseDown(InputHandler* inputHandler, const SDL_MouseButtonEvent* mouseEvent);
void onKeyDown(const InputHandler* inputHandler, const SDL_KeyboardEvent* keyEvent);

#endif //INPUTHANDLER_H
