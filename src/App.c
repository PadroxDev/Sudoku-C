#include <SDL.h>
#include <stdio.h>

#include "constants.h"
#include "Grid.h"
#include "App.h"
#include "Timer.h"

int initializeApplication(App* app, unsigned int width, unsigned int height) {
    app->width = width;
    app->height = height;
    app->b_running = 0;
    initializeTimer(app->timer);
    app->bgColor = k_defaultBgColor;

    if(SDL_Init(k_sdlInitFlags) < 0) {
        printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}

int createWindow(App* app) {
    app->window = SDL_CreateWindow("RBK_Sudoku",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        app->width, app->height, k_windowFlags);

    if(app->window == NULL) {
        printf("Window could not be created! SDL_Error: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}

int createRenderer(App* app) {
    app->renderer = SDL_CreateRenderer(app->window, -1, k_rendererFlags);

    if(app->renderer == NULL) {
        printf("Renderer could not be created! SDL_Error: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}

void disposeApplication(const App* app) {
    disposeGrid(app->grid);

    if(app->renderer != NULL)
        SDL_DestroyRenderer(app->renderer);

    if(app->window)
        SDL_DestroyWindow(app->window);

    SDL_Quit();
}

void run(App* app) {
    while(app->b_running) {
        tickTimer(app->timer);
        handleEvents(app);
        update(app);
        render(app);
    }
}

void handleEvents(App* app) {
    SDL_Event event;
    while(SDL_PollEvent(&event)) {
        switch(event.type) {
            case SDL_QUIT:
                app->b_running = 0;
                break;
            default:
                break;
        }
    }
}

void update(App* app) {
    printf("%f", app->timer->deltaTime);
}

void render(App* app) {
    SDL_SetRenderDrawColor(app->renderer, app->bgColor.r,app->bgColor.g, app->bgColor.b, app->bgColor.a);
    SDL_RenderClear(app->renderer);

    SDL_RenderPresent(app->renderer);
}