#ifndef RESOURCES_H
#define RESOURCES_H

#include <SDL.h>
#include <SDL_ttf.h>

struct Spritesheet;

// Spritesheets
extern struct Spritesheet* ss_numbers;

// Sprites
extern SDL_Texture* s_alainSimac;

// Fonts
extern TTF_Font* f_latoRegular;
extern TTF_Font* f_latoThin;
extern TTF_Font* f_latoLight;

void loadResources(SDL_Renderer* renderer);
void disposeResources();

#endif //RESOURCES_H
