#ifndef CELL_H
#define CELL_H

struct SDL_Rect;
struct SDL_Renderer;

typedef struct TweenService TweenService;

typedef struct Cell {
    int value;
    int x, y;
    struct SDL_Rect* rect;
    int hidden;
} Cell;

void initializeCell(Cell* cell, unsigned short int value, unsigned short int x,
    unsigned short int y, unsigned short int hidden);

void draw(const Cell* cell, struct SDL_Renderer* renderer);

void selectCell(Cell* cell, TweenService* tweenService);
void deselectCell(Cell* cell, TweenService* tweenService);

void disposeCell(const Cell* cell);

#endif //CELL_H