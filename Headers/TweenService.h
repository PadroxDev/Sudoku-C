#ifndef TWEENSERVICE_H
#define TWEENSERVICE_H

typedef struct TweenArray TweenArray;
typedef struct Tween Tween;
typedef struct Timer Timer;
typedef struct TweenBuilder TweenBuilder;

typedef struct TweenService {
    TweenArray* tweens;
} TweenService;

void initializeTweenService(TweenService * tweenService);

TweenBuilder* createTweenFromService(TweenService* service);

void updateTweenService(const TweenService* tweenService, const Timer* timer);
void registerTweenToService(const TweenService* service, Tween* tween);
void removeTweenFromService(const TweenService* service, Tween* tween);

int canCreateTween(const TweenService* service);

void disposeTweenService(TweenService* service);

#endif //TWEENSERVICE_H
