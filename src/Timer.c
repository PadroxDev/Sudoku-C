#include "Timer.h"
#include <SDL_timer.h>

void initializeTimer(Timer* timer) {
    timer->now = SDL_GetPerformanceCounter();
    timer->last = 0;
    timer->deltaTime = 0;
    timer->unscaledDeltaTime = 0;
    timer->timeScale = 1;
}

double tickTimer(Timer* timer) {
    timer->last = timer->now;
    timer->now = SDL_GetPerformanceCounter();

    timer->unscaledDeltaTime = (double)((timer->now - timer->last) * 1000 / SDL_GetPerformanceFrequency());
    timer->deltaTime = timer->unscaledDeltaTime * timer->timeScale;

    return timer->deltaTime;
}

double setTimeScale(Timer* timer, double timeScale) {
    timer->timeScale = timeScale;
    timer->deltaTime = timer->unscaledDeltaTime * timer->timeScale;
    return timer->deltaTime;
}