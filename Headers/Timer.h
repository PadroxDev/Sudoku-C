#ifndef TIMER_H
#define TIMER_H
#include <stdint.h>

typedef uint64_t Uint64;

typedef struct Timer {
    Uint64 now;
    Uint64 last;
    double deltaTime;
    double unscaledDeltaTime;
    double timeScale;
    double fpsCount;
    double refreshTimer;
} Timer;

void initializeTimer(Timer* timer);
double tickTimer(Timer* timer);
double setTimeScale(Timer* timer, double timeScale);

#endif //TIMER_H
