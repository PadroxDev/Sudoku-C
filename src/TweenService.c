#include "../Headers/TweenService.h"

#include <stdio.h>

#include "constants.h"
#include "Tween.h"
#include "TweenArray.h"
#include "Timer.h"
#include "TweenBuilder.h"

void initializeTweenService(TweenService* tweenService) {
    tweenService->tweens = (TweenArray*)malloc(sizeof(TweenArray));
    initArray(tweenService->tweens, 0);
}

TweenBuilder* createTweenFromService(TweenService* service) {
    return createTweenBuilder(service);
}

void updateTweenService(const TweenService* tweenService, const Timer* timer) {
    for (int i = 0; i < tweenService->tweens->size; i++) {
        updateTween(tweenService->tweens->content[i], timer);
    }
}

void registerTweenToService(const TweenService* service, Tween* tween) {
    if(!canCreateTween(service)) return;
    insert(tween->service->tweens, tween);
    printf("Register");
}

void removeTweenFromService(const TweenService* service, Tween* tween) {
    disposeTween(tween);
    removeEl(service->tweens, tween);
    printf("Deregister");
}

int canCreateTween(const TweenService* service) {
    return service->tweens->size < k_tweenServceMaxCapacity || service->tweens->capacity < k_tweenServceMaxCapacity;
}

void disposeTweenService(TweenService* service) {
    for (int i = 0; i < service->tweens->size; i++) {
        disposeTween(service->tweens->content[i]);
    }
    cleanArray(service->tweens);
    free(service->tweens);
    service->tweens = NULL;
}
