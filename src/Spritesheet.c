#include <SDL.h>
#include <SDL_image.h>

#include "Spritesheet.h"

void initializeSpritesheet(Spritesheet* spritesheet, const char* path,
    unsigned int spriteWidth, unsigned int spriteHeight) {

    spritesheet->surface = IMG_Load(path);
    spritesheet->texture = NULL;

    spritesheet->clip = (SDL_Rect*)malloc(sizeof(SDL_Rect));
    spritesheet->clip->x = 0;
    spritesheet->clip->y = 0;
    spritesheet->clip->w = spriteWidth;
    spritesheet->clip->h = spriteHeight;

    spritesheet->spriteWidth = spriteWidth;
    spritesheet->spriteHeight = spriteHeight;
    spritesheet->columns = spritesheet->surface->w / spriteWidth;
    spritesheet->rows = spritesheet->surface->h / spriteHeight;
}

void drawSpriteAtIndexOnRenderer(Spritesheet* spritesheet, SDL_Renderer* renderer,
    int index, const SDL_Rect* dest) {

    unsigned int x = index % spritesheet->columns;
    unsigned int y = index - x;
    spritesheet->clip->x = x * spritesheet->spriteWidth;
    spritesheet->clip->y = y * spritesheet->spriteHeight;
    spritesheet->clip->w = spritesheet->spriteWidth;
    spritesheet->clip->h = spritesheet->spriteHeight;

    spritesheet->texture = SDL_CreateTextureFromSurface(renderer, spritesheet->surface);

    SDL_RenderCopy(renderer, spritesheet->texture, spritesheet->clip, dest);
}

void disposeSpritesheet(const Spritesheet* spritesheet) {
    SDL_FreeSurface(spritesheet->surface);
    free(spritesheet->clip);
}