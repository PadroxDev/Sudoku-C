#ifndef SPRITESHEET_H
#define SPRITESHEET_H

struct SDL_Surface;
struct SDL_Texture;
struct SDL_Rect;

typedef struct Spritesheet {
    SDL_Surface* surface;
    SDL_Texture* texture;
    SDL_Rect* clip;
    unsigned int spriteWidth;
    unsigned int spriteHeight;
    unsigned int columns;
    unsigned int rows;
} Spritesheet;

void initializeSpritesheet(Spritesheet* spritesheet, const char* path,
    unsigned int spriteWidth, unsigned int spriteHeight);

void drawSpriteAtIndexOnRenderer(Spritesheet* spritesheet, SDL_Renderer* renderer,
    int index, const SDL_Rect* dest);

void disposeSpritesheet(const Spritesheet* spritesheet);

#endif //SPRITESHEET_H
