#include <stdlib.h>
#include "TweenBuilder.h"

#include "TweenService.h"

TweenBuilder* createTweenBuilder(TweenService* service) {
    TweenBuilder* builder = (TweenBuilder*)malloc(sizeof(TweenBuilder));
    builder->target = NULL;
    builder->to = 0;
    builder->duration = 0;
    builder->getter = NULL;
    builder->setter = NULL;
    builder->easingStyle = Linear;
    builder->timeSpace = DeltaTime;
    builder->service = service;
    return builder;
}

void tweenBuilderWithTarget(TweenBuilder* builder, void* target) {
    builder->target = target;
}

void tweenBuilderWithTo(TweenBuilder* builder, float to) {
    builder->to = to;
}

void tweenBuilderWithDuration(TweenBuilder* builder, float duration) {
    builder->duration = duration;
}

void tweenBuilderWithGetter(TweenBuilder* builder, tweenGetter getter) {
    builder->getter = getter;
}

void tweenBuilderWithSetter(TweenBuilder* builder, tweenSetter setter) {
    builder->setter = setter;
}

void tweenBuilderWithEasingStyle(TweenBuilder* builder, EasingStyle easingStyle) {
    builder->easingStyle = easingStyle;
}

void tweenBuilderUnscaledDeltaTime(TweenBuilder* builder) {
    builder->timeSpace = UnscaledDeltaTime;
}

Tween* buildTween(TweenBuilder* builder) {
    Tween* tween = (Tween*)malloc(sizeof(Tween));
    tween->target = builder->target;
    tween->currentTime = 0;
    tween->to = builder->to;
    tween->duration = builder->duration;
    tween->getter = builder->getter;
    tween->setter = builder->setter;
    tween->easingStyle = builder->easingStyle;
    tween->timeSpace = builder->timeSpace;
    tween->service = builder->service;
    tween->start = tween->getter(tween->target);
    registerTweenToService(builder->service, tween);
    disposeTweenBuilder(builder);
    return tween;
}

void disposeTweenBuilder(TweenBuilder* builder) {
    free(builder);
    builder = NULL;
}
