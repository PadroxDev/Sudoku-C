#include <SDL.h>
#include <SDL_ttf.h>
#include <stdio.h>
#include "resources.h"
#include "constants.h"

// Fonts
TTF_Font* f_latoRegular = NULL;
TTF_Font* f_latoThin = NULL;
TTF_Font* f_latoLight = NULL;

void loadFonts() {
    f_latoRegular = TTF_OpenFont("../res/fonts/Lato-Regular.ttf", k_fontSize);
    f_latoThin = TTF_OpenFont("../res/fonts/Lato-Thin.ttf", k_fontSize * 0.9f);
    f_latoLight = TTF_OpenFont("../res/fonts/Lato-Light.ttf", k_fontSize * 0.9f);
}

// Global
void loadResources() {
    loadFonts();
}

void disposeResources() {
    TTF_CloseFont(f_latoRegular);
}
