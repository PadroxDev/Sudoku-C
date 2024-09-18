#include <stdio.h>
#include <SDL.h>
#include "App.h"
#include "constants.h"

App app;

int main(int argc, char* args[]) {
    initializeApplication(&app, k_windowWidth, k_windowHeight);
    createWindow(&app);
    createRenderer(&app);

    run(&app);

    disposeApplication(&app);

    return 0;
}
