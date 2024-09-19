#ifndef TWEENARRAY_H
#define TWEENARRAY_H

typedef struct Tween Tween;

typedef struct TweenArray {
    int capacity;
    int size;
    Tween** content;
} TweenArray;

void initArray(TweenArray* array, int size);

void insertAt(TweenArray* array, Tween* element, int index);

void insert(TweenArray* array, Tween* element);

void removeAt(TweenArray* array, int index);

int removeEl(TweenArray* array, const Tween* element);

Tween* pop(TweenArray* array);

void cleanArray(const TweenArray* array);

#endif //TWEENARRAY_H
