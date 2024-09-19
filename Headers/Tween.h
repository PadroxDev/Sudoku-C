#ifndef TWEEN_H
#define TWEEN_H

#include "easingStyles.h"

typedef enum TweenTimeSpace {
    DeltaTime,
    UnscaledDeltaTime
} TweenTimeSpace;

typedef struct Timer Timer;
typedef struct TweenService TweenService;

typedef float (*tweenGetter)(void* target);
typedef void (*tweenSetter)(void* target, float value);

typedef struct Tween {
    void* target;
    float currentTime;
    float start;
    float to;
    float duration;
    tweenGetter getter;
    tweenSetter setter;
    EasingStyle easingStyle;
    TweenTimeSpace timeSpace;
    TweenService*  service;
} Tween;

void initializeTween(Tween* tween, void* target);
void updateTween(Tween* tween, const Timer* timer);
void disposeTween(Tween* tween);

#endif //TWEEN_H
