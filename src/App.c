#include <SDL.h>
#include <stdio.h>
#include <SDL_ttf.h>
#include <SDL_image.h>
#include <math.h>

#include "constants.h"
#include "Grid.h"
#include "App.h"

#include "InputHandler.h"
#include "resources.h"
#include "Timer.h"
#include "TweenService.h"

int initializeApplication(App* app, unsigned int width, unsigned int height) {
    app->width = width;
    app->height = height;
    app->b_running = 0;

    app->timer = (Timer*)malloc(sizeof(Timer));
    initializeTimer(app->timer);

    app->tweenService = (TweenService*)malloc(sizeof(TweenService));
    initializeTweenService(app->tweenService);

    app->grid = (Grid*)malloc(sizeof(Grid));
    initializeGrid(app->grid, k_width, k_height);
    setupCells(app->grid);

    app->input = (InputHandler*)malloc(sizeof(InputHandler));
    initializeInputHandler(app->input, app);

    if(SDL_Init(k_sdlInitFlags) < 0) {
        printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    if(TTF_Init() == -1) {
        printf("TTF could not initialize! TTF_Error: %s\n", TTF_GetError());
        return EXIT_FAILURE;
    }

    if(IMG_Init(k_imageInitFlags) == 0) {
        printf("IMG could not initialize! IMG_Error: %s\n", IMG_GetError());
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

void run(App* app) {
    app->b_running = 1;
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
            case SDL_MOUSEBUTTONDOWN:
                onMouseDown(app->input, &event.button);
                break;
            case SDL_KEYDOWN:
                onKeyDown(app->input, &event.key);
                break;
            default:
                break;
        }
    }
}

void update(App* app) {
    updateTweenService(app->tweenService, app->timer);
}

void render(App* app) {
    SDL_SetRenderDrawColor(app->renderer, k_defaultBgColor.r, k_defaultBgColor.g, k_defaultBgColor.b, k_defaultBgColor.a);
    SDL_RenderClear(app->renderer);

    displayGrid(app->grid, app->renderer);

    displayFPS(app);
    SDL_RenderPresent(app->renderer);
}

void displayFPS(App* app) {
    char fpsStr[20];
    sprintf(fpsStr, "%.2f", app->timer->fpsCount);

    app->fpsSurface = TTF_RenderText_Blended(f_latoLight, fpsStr, c_white);
    app->fpsTexture = SDL_CreateTextureFromSurface(app->renderer, app->fpsSurface);

    SDL_Rect fpsRect = {0, 0, app->fpsSurface->w, app->fpsSurface->h};
    SDL_RenderCopy(app->renderer, app->fpsTexture, NULL, &fpsRect);
}

void disposeApplication(const App* app) {
    if(app->fpsSurface != NULL)
        SDL_FreeSurface(app->fpsSurface);

    if(app->fpsTexture != NULL)
        SDL_DestroyTexture(app->fpsTexture);

    if(app->input != NULL)
        free(app->input);

    if(app->grid != NULL) {
        disposeGrid(app->grid);
        free(app->grid);
    }

    if(app->timer != NULL)
        free(app->timer);

    if(app->tweenService != NULL)
        disposeTweenService(app->tweenService);

    if(app->renderer != NULL)
        SDL_DestroyRenderer(app->renderer);

    if(app->window)
        SDL_DestroyWindow(app->window);

    disposeResources();

    TTF_Quit();
    IMG_Quit();
    SDL_Quit();
}