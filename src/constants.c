#include <SDL_image.h>
#include "constants.h"

// ABSOLUTE
const double k_pi = 3.141592653589793;

// App
const unsigned int k_windowWidth = 1080;
const unsigned int k_windowHeight = 720;
const float k_fpsDisplayRate = 0.05f;

const Uint32 k_sdlInitFlags = SDL_INIT_VIDEO | SDL_INIT_TIMER;
const Uint32 k_windowFlags = SDL_WINDOW_SHOWN;
const Uint32 k_rendererFlags = SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC;
const Uint32 k_imageInitFlags = IMG_INIT_PNG | IMG_INIT_JPG;

const SDL_Color k_defaultBgColor = {50, 50, 50, 255};

// TweenService
const int k_tweenServceMaxCapacity = 60;

// Fonts
const unsigned short int k_fontSize = 24;

// Colors
const SDL_Color c_white = {255, 255, 255, 255};
const SDL_Color c_black = {0, 0, 0, 255};
const SDL_Color c_red = {255, 0, 0, 255};
const SDL_Color c_green = {0, 255, 0, 255};
const SDL_Color c_blue = {0, 0, 255, 255};
const SDL_Color c_yellow = {255, 255, 0, 255};
const SDL_Color c_orange = {255, 165, 0, 255};
const SDL_Color c_purple = {128, 0, 128, 255};
const SDL_Color c_pink = {255, 192, 203, 255};
const SDL_Color c_cyan = {0, 255, 255, 255};
const SDL_Color c_brown = {165, 42, 42, 255};

// Sudoku
const unsigned short int k_width = 9;
const unsigned short int k_height = 9;
const char k_hiddenCellChar = '-';
const unsigned int k_cellSize = 64;

const unsigned short int k_solvableGrid[9][9] = {
    {4, 8, 1, 7, 5, 3, 9, 6, 2},
    {5, 9, 6, 1, 8, 2, 3, 7, 4},
    {3, 2, 7, 4, 6, 9, 5, 1, 8},
    {8, 5, 4, 9, 1, 6, 2, 3, 7},
    {2, 7, 9, 5, 3, 8, 1, 4, 6},
    {6, 1, 3, 2, 7, 4, 8, 5, 9},
    {1, 6, 5, 8, 2, 7, 4, 9, 3},
    {9, 3, 2, 6, 4, 5, 7, 8, 1},
    {7, 4, 8, 3, 9, 1, 6, 2, 5}
};

const unsigned short int k_hiddenCells[9][9] = {
    {0, 1, 1, 1, 1, 1, 1, 1, 1},
    {0, 1, 1, 1, 0, 0, 1, 0, 1},
    {1, 0, 1, 1, 0, 1, 1, 1, 0},
    {1, 1, 1, 0, 1, 0, 1, 1, 1},
    {1, 0, 1, 0, 1, 1, 1, 0, 1},
    {1, 1, 1, 1, 1, 1, 1, 0, 0},
    {1, 0, 1, 1, 0, 0, 0, 1, 1},
    {1, 0, 0, 1, 1, 0, 0, 1, 1},
    {1, 1, 0, 1, 1, 1, 0, 1, 1}
};

// Board geometry
const unsigned int k_originX = k_windowWidth * 0.5;
const unsigned int k_originY = k_windowHeight * 0.5;

const unsigned int k_cellBoardOffsetX = k_cellSize * k_width * 0.5f;
const unsigned int k_cellBoardOffsetY = k_cellSize * k_height * 0.5f;

const unsigned int k_offsetOriginX = k_originX - k_cellBoardOffsetX;
const unsigned int k_offsetOriginY = k_originY - k_cellBoardOffsetY;

const unsigned int k_absoluteX = k_offsetOriginX + k_cellSize * k_width;
const unsigned int k_absoluteY = k_offsetOriginY + k_cellSize * k_height;

// Console prompts
const char* k_inputPrompt = "\nEnter command (exit, help, rules, CnRn=v): ";
const char* k_invalidCommandPrompt = "Invalid command. Please try again.\n";
const char* k_wrongGuessPrompt = "Wrong guess. Please try again.\n";
const char* k_helpPrompt = "Commands:\n"
                           "exit - exit the game\n"
                           "help - display this help message\n"
                           "CnRn=v - set the value of cell at column n, row n to v\n";
const char* k_sudokuRules = "Rules:\n"
                            "1. Each row must contain all numbers from 1 to 9\n"
                            "2. Each column must contain all numbers from 1 to 9\n"
                            "3. Each 3x3 subgrid must contain all numbers from 1 to 9\n";
const char* k_sudokuSolved = "Congratulations! You have solved this sudoku!\n";
const char* k_exitMessage = "Exiting the game...\n";