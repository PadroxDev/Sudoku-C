#ifndef TWEENBUILDER_H
#define TWEENBUILDER_H
#include "easingStyles.h"
#include "Tween.h"

typedef struct TweenService TweenService;

typedef struct TweenBuilder {
    void* target;
    float start;
    float to;
    float duration;
    tweenGetter getter;
    tweenSetter setter;
    EasingStyle easingStyle;
    TweenTimeSpace timeSpace;
    TweenService* service;
} TweenBuilder;

TweenBuilder* createTweenBuilder(TweenService* service);

void tweenBuilderWithTarget(TweenBuilder* builder, void* target);
void tweenBuilderWithTo(TweenBuilder* builder, float to);
void tweenBuilderWithDuration(TweenBuilder* builder, float duration);
void tweenBuilderWithGetter(TweenBuilder* builder, tweenGetter getter);
void tweenBuilderWithSetter(TweenBuilder* builder, tweenSetter setter);
void tweenBuilderWithEasingStyle(TweenBuilder* builder, EasingStyle easingStyle);
void tweenBuilderUnscaledDeltaTime(TweenBuilder* builder);

Tween* buildTween(TweenBuilder* builder);
void disposeTweenBuilder(TweenBuilder* builder);

#endif //TWEENBUILDER_H
