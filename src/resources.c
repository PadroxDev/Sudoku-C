#include <SDL.h>
#include <SDL_ttf.h>
#include <stdio.h>
#include <SDL_image.h>

#include "resources.h"
#include "constants.h"
#include "Spritesheet.h"

// Spritesheets
Spritesheet* ss_numbers = NULL;
SDL_Texture* s_alainSimac = NULL;

void loadSpritesheets() {
    ss_numbers = (Spritesheet*)malloc(sizeof(Spritesheet));
    initializeSpritesheet(ss_numbers, "../res/sprites/numbers_spritesheet.png", 32, 32);
}

void loadSprites(SDL_Renderer* renderer) {
    s_alainSimac = IMG_LoadTexture(renderer,"../res/sprites/alain_simac.png");
}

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
void loadResources(SDL_Renderer* renderer) {
    loadSpritesheets();
    loadSprites(renderer);
    loadFonts();
}

void disposeResources() {
    // Spritesheets
    disposeSpritesheet(ss_numbers);
    free(ss_numbers);

    // Sprites
    SDL_DestroyTexture(s_alainSimac);

    // Fonts
    TTF_CloseFont(f_latoRegular);
}
