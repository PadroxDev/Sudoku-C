#include "Timer.h"

#include <math.h>
#include <SDL_timer.h>
#include <stdio.h>

#include "constants.h"

void initializeTimer(Timer* timer) {
    timer->now = SDL_GetPerformanceCounter();
    timer->last = 0;
    timer->deltaTime = 0;
    timer->unscaledDeltaTime = 0;
    timer->timeScale = 1;
    timer->fpsCount = 0;
    timer->refreshTimer = 0;
}

double tickTimer(Timer* timer) {
    timer->last = timer->now;
    timer->now = SDL_GetPerformanceCounter();

    timer->unscaledDeltaTime = (double)(timer->now - timer->last) / SDL_GetPerformanceFrequency();
    timer->deltaTime = timer->unscaledDeltaTime * timer->timeScale;

    timer->refreshTimer += timer->unscaledDeltaTime;
    if(timer->refreshTimer >= k_fpsDisplayRate) {
        timer->refreshTimer -= k_fpsDisplayRate;
        timer->fpsCount = 1 / timer->unscaledDeltaTime;
    }

    return timer->deltaTime;
}

double setTimeScale(Timer* timer, double timeScale) {
    timer->timeScale = timeScale;
    timer->deltaTime = timer->unscaledDeltaTime * timer->timeScale;
    return timer->deltaTime;
}