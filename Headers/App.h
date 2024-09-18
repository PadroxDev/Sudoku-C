#ifndef APP_H
#define APP_H

struct Grid;
struct Timer;
struct SDL_Window;
struct SDL_Renderer;
struct SDL_Color;

typedef struct App {
    struct SDL_Window* window;
    struct SDL_Renderer* renderer;
    unsigned int width, height;
    unsigned short int b_running;
    struct SDL_Color bgColor;

    struct Grid* grid;
    struct Timer* timer;
} App;

int initializeApplication(App* app, unsigned int width, unsigned int height);
int createWindow(App* app);
int createRenderer(App* app);

void run(App* app);
void handleEvents(App* app);
void update(App* app);
void render(App* app);

void disposeApplication(const App* app);

#endif //APP_H
