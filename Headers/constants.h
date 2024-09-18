#ifndef CONSTANTS_H
#define CONSTANTS_H
#include <stdint.h>
#include <SDL.h>

// App
extern const unsigned int k_windowWidth;
extern const unsigned int k_windowHeight;

extern const Uint32 k_sdlInitFlags;
extern const Uint32 k_windowFlags;
extern const Uint32 k_rendererFlags;

extern const SDL_Color k_defaultBgColor;

// Sudoku
extern const unsigned short int k_width;
extern const unsigned short int k_height;
extern const char k_hiddenCellChar;

extern const unsigned short int k_solvableGrid[9][9];
extern const unsigned short int k_hiddenCells[9][9];

extern const char* k_inputPrompt;
extern const char* k_invalidCommandPrompt;
extern const char* k_wrongGuessPrompt;
extern const char* k_helpPrompt;
extern const char* k_sudokuRules;
extern const char* k_sudokuSolved;
extern const char* k_exitMessage;

#endif //CONSTANTS_H
