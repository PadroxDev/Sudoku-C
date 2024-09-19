#include "TweenArray.h"

#include <stdio.h>
#include <stdlib.h>

Tween** reallocateToCapacity(const TweenArray* array) {
    return (Tween**)realloc(array->content, sizeof(Tween*) * array->capacity);
}

void initArray(TweenArray* array, int size) {
    array->capacity = size > 0 ? size * 2 : 1;
    array->size = size;
    array->content = (Tween**)malloc(sizeof(Tween*) * array->capacity);
}

void insertAt(TweenArray* array, Tween* element, int index) {
    if (array->size++ > array->capacity) {
        array->capacity *= 2;
        Tween** reallocated = reallocateToCapacity(array);
        if (reallocated) {
            array->content = reallocated;
        }
    }

    for (int i = array->size; i >= index + 1; i--) {
        array->content[i] = array->content[i - 1];
    }
    array->content[index] = element;
}

void insert(TweenArray* array, Tween* element) {
    if (array->size++ > array->capacity) {
        array->capacity *= 2;
        Tween** reallocated = reallocateToCapacity(array);
        if (reallocated) {
            array->content = reallocated;
        }
    }
    array->content[array->size - 1] = element;
}

void removeAt(TweenArray* array, int index) {
    if (array->size-- <= array->capacity / 2) {
        array->capacity /= 2;
        Tween** reallocated = reallocateToCapacity(array);
        if (reallocated) {
            array->content = reallocated;
        }
    }

    for (int i = index + 1; i < array->size+1; i++) {
        array->content[i - 1] = array->content[i];
    }
}

int removeEl(TweenArray* array, const Tween* element) {
    for (int i = 0; i < array->size; i++) {
        if (array->content[i] == element) {
            removeAt(array, i);
            return 1;
        }
    }
    return 0;
}

Tween* pop(TweenArray* array) {
    if (array->size-- <= array->capacity / 2) {
        array->capacity /= 2;
        Tween** reallocated = reallocateToCapacity(array);
        if (reallocated) {
            array->content = reallocated;
        }
    }

    Tween* result = array->content[array->size];
    array->content[array->size] = NULL;
    return result;
}

void cleanArray(const TweenArray* array) {
    free(array->content);
}