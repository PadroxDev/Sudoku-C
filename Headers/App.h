#ifndef APP_H
#define APP_H

struct Grid;
struct Timer;
struct InputHandler;
struct SDL_Window;
struct SDL_Renderer;
struct SDL_Surface;
struct SDL_Texture;
typedef struct TweenService TweenService;

typedef struct App {
    unsigned int width, height;
    unsigned short int b_running;

    SDL_Window* window;
    SDL_Renderer* renderer;

    struct Timer* timer;
    TweenService* tweenService;
    struct InputHandler* input;
    struct Grid* grid;

    SDL_Surface* fpsSurface;
    SDL_Texture* fpsTexture;
} App;

int initializeApplication(App* app, unsigned int width, unsigned int height);
int createWindow(App* app);
int createRenderer(App* app);

void run(App* app);
void handleEvents(App* app);
void update(App* app);
void render(App* app);
void displayFPS(App* app);

void disposeApplication(const App* app);

#endif //APP_H
