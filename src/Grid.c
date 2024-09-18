#include <stdio.h>
#include <stdlib.h>
#include "Cell.h"
#include "Grid.h"
#include "constants.h"
#include "helpers.h"

int initializeGrid(Grid* grid, unsigned short int width, unsigned short int height) {
    grid->width = width;
    grid->height = height;

    grid->cells = (Cell*) malloc(sizeof(Cell) * width * height);
    if(!grid->cells) {
        printf("Not enough memory space to allocate the grid\n");
        return 0;
    }

    return 1;
}

void setupCells(const Grid* grid) {
    for(int x = 0; x < grid->width; x++) {
        for(int y = 0; y < grid->height; y++) {
            Cell* cell = getCellAt(grid, x, y);
            int value = k_solvableGrid[x][y];
            int hidden = k_hiddenCells[x][y];
            initializeCell(cell, value, x, y, hidden);
        }
    }
}

Cell* getCellAt(const Grid* grid, unsigned short int x, unsigned short int y) {
    int gridPos = getCellPosition(grid, x, y);
    return &grid->cells[gridPos];
}

int getCellPosition(const Grid* grid, unsigned short int x, unsigned short int y) {
    return x * grid->width + y;
}

void displayGridAscii(const Grid* grid) {
    clearConsole();

    // Print column indices
    printf("    ");
    for (int x = 0; x < grid->width; x++) {
        printf("%d ", x);
        if(x > 0 && (x+1) % 3 == 0) {
            printf("  ");
        }
    }
    printf("\n");

    for (int y = 0; y < grid->height; y++) {
        if (y % 3 == 0) {
            printf("  +-------+-------+-------+\n");
        }
        // Print row index
        printf("%d | ", y);
        for (int x = 0; x < grid->width; x++) {
            if (x % 3 == 0 && x != 0) {
                printf("| ");
            }
            const Cell* cell = getCellAt(grid, x, y);
            // Either print the hidden character or the value
            if (cell->hidden) {
                printf("%c ", k_hiddenCellChar);
            } else {
                printf("%d ", cell->value);
            }
        }
        printf("|\n");
    }
    printf("  +-------+-------+-------+\n");
}

void displayGrid(const Grid* grid, SDL_Renderer* renderer) {
    for(int x = 0; x < grid->width; x++) {
        for(int y = 0; y < grid->height; y++) {
            const Cell* cell = getCellAt(grid, x, y);
            draw(cell, renderer);
        }
    }
}

void disposeGrid(const Grid* grid) {
    for(int x = 0; x < grid->width; x++) {
        for(int y = 0; y < grid->height; y++) {
            const Cell* cell = getCellAt(grid, x, y);
            disposeCell(cell);
        }
    }

    free(grid->cells);
}