#ifndef CONSTANTS_H
#define CONSTANTS_H
#include <SDL.h>

// ABSOLUTE
extern const double k_pi;

// App
extern const unsigned int k_windowWidth;
extern const unsigned int k_windowHeight;
extern const float k_fpsDisplayRate;

extern const Uint32 k_sdlInitFlags;
extern const Uint32 k_imageInitFlags;
extern const Uint32 k_windowFlags;
extern const Uint32 k_rendererFlags;

extern const SDL_Color k_defaultBgColor;

// TweenService
extern const int k_tweenServceMaxCapacity;

// Fonts
extern const unsigned short int k_fontSize;

// Colors
extern const SDL_Color c_white;
extern const SDL_Color c_black;
extern const SDL_Color c_red;
extern const SDL_Color c_green;
extern const SDL_Color c_blue;
extern const SDL_Color c_yellow;
extern const SDL_Color c_orange;
extern const SDL_Color c_purple;
extern const SDL_Color c_pink;
extern const SDL_Color c_cyan;
extern const SDL_Color c_brown;

// Sudoku
extern const unsigned short int k_width;
extern const unsigned short int k_height;
extern const char k_hiddenCellChar;
extern const unsigned int k_cellSize;

extern const unsigned short int k_solvableGrid[9][9];
extern const unsigned short int k_hiddenCells[9][9];

// Board geometry
extern const unsigned int k_originX;
extern const unsigned int k_originY;

extern const unsigned int k_cellBoardOffsetX;
extern const unsigned int k_cellBoardOffsetY;

extern const unsigned int k_offsetOriginX;
extern const unsigned int k_offsetOriginY;

extern const unsigned int k_absoluteX;
extern const unsigned int k_absoluteY;

// Console prompts
extern const char* k_inputPrompt;
extern const char* k_invalidCommandPrompt;
extern const char* k_wrongGuessPrompt;
extern const char* k_helpPrompt;
extern const char* k_sudokuRules;
extern const char* k_sudokuSolved;
extern const char* k_exitMessage;

#endif //CONSTANTS_H
