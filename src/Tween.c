#include "Tween.h"
#include "helpers.h"
#include "Timer.h"
#include "easingStyles.h"
#include "TweenService.h"

void initializeTween(Tween* tween, void* target) {
    tween->target = target;
    tween->currentTime = 0;
    tween->start = 0;
    tween->to = 0;
    tween->duration = 0;
    tween->getter = NULL;
    tween->setter = NULL;
    tween->easingStyle = Linear;
    tween->timeSpace = DeltaTime;
    tween->service = NULL;
}

void updateTween(Tween* tween, const Timer* timer) {
    tween->currentTime += tween->timeSpace == DeltaTime ? timer->deltaTime : timer->unscaledDeltaTime;

    float t = tween->currentTime / tween->duration;
    float newValue = t < 1 ? easedLerp(tween->start, tween->to, t, tween->easingStyle) : tween->to;

    tween->setter(tween->target, newValue);
    if(t >= 1) {
        removeTweenFromService(tween->service, tween);
    }
}

void disposeTween(Tween* tween) {
    tween->target = NULL;
    tween->getter = NULL;
    tween->setter = NULL;
    tween->service = NULL;
}