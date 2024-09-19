#include "easingStyles.h"

float ease(float t, EasingStyle easing) {
    switch(easing) {
        case Linear:
            return t;
        case InSine:
            return easeInSine(t);
        case OutSine:
            return easeOutSine(t);
        case InOutSine:
            return easeInOutSine(t);
        case InQuad:
            return easeInQuad(t);
        case OutQuad:
            return easeOutQuad(t);
        case InOutQuad:
            return easeInOutQuad(t);
        case InCubic:
            return easeInCubic(t);
        case OutCubic:
            return easeOutCubic(t);
        case InOutCubic:
            return easeInOutCubic(t);
        case InQuart:
            return easeInQuart(t);
        case OutQuart:
            return easeOutQuart(t);
        case InOutQuart:
            return easeInOutQuart(t);
        case InQuint:
            return easeInQuint(t);
        case OutQuint:
            return easeOutQuint(t);
        case InOutQuint:
            return easeInOutQuint(t);
        case InExpo:
            return easeInExpo(t);
        case OutExpo:
            return easeOutExpo(t);
        case InOutExpo:
            return easeInOutExpo(t);
        case InCirc:
            return easeInCirc(t);
        case OutCirc:
            return easeOutCirc(t);
        case InOutCirc:
            return easeInOutCirc(t);
        case InBack:
            return easeInBack(t);
        case OutBack:
            return easeOutBack(t);
        case InOutBack:
            return easeInOutBack(t);
        case InElastic:
            return easeInElastic(t);
        case OutElastic:
            return easeOutElastic(t);
        case InOutElastic:
            return easeInOutElastic(t);
        case InBounce:
            return easeInBounce(t);
        case OutBounce:
            return easeOutBounce(t);
        case InOutBounce:
            return easeInOutBounce(t);
        default:
            return 0;
    }
}

float easeInSine(float x) {
    return 1 - cos((x * k_pi) / 2);
}

float easeOutSine(float x) {
    return sin((x * k_pi) / 2);
}

float easeInOutSine(float x) {
    return -(cos(k_pi * x) - 1) / 2;
}

float easeInQuad(float x) {
    return x * x;
}

float easeOutQuad(float x) {
    return 1 - (1 - x) * (1 - x);
}

float easeInOutQuad(float x) {
    return x < 0.5f ? 2 * x * x : 1 - pow(-2 * x + 2, 2) / 2;
}

float easeInCubic(float x) {
    return x * x * x;
}

float easeOutCubic(float x) {
    return 1 - pow(1 - x, 3);
}

float easeInOutCubic(float x) {
    return x < 0.5f ? 4 * x * x * x : 1 - pow(-2 * x + 2, 3) / 2;
}

float easeInQuart(float x) {
    return x * x * x * x;
}

float easeOutQuart(float x) {
    return 1 - pow(1 - x, 4);
}

float easeInOutQuart(float x) {
    return x < 0.5f ? 8 * x * x * x * x : 1 - pow(-2 * x + 2, 4) / 2;
}

float easeInQuint(float x) {
    return x * x * x * x * x;
}

float easeOutQuint(float x) {
    return 1 - pow(1 - x, 5);
}

float easeInOutQuint(float x) {
    return x < 0.5f ? 16 * x * x * x * x * x : 1 - pow(-2 * x + 2, 5) / 2;
}

float easeInExpo(float x) {
    return x == 0 ? 0 : pow(2, 10 * x - 10);
}

float easeOutExpo(float x) {
    return x == 1 ? 1 : 1 - pow(2, -10 * x);
}

float easeInOutExpo(float x) {
    return x == 0
      ? 0
      : x == 1
      ? 1
      : x < 0.5f ? pow(2, 20 * x - 10) / 2
      : (2 - pow(2, -20 * x + 10)) / 2;
}

float easeInCirc(float x) {
    return 1 - sqrt(1 - pow(x, 2));
}

float easeOutCirc(float x) {
    return sqrt(1 - pow(x - 1, 2));
}

float easeInOutCirc(float x) {
    return x < 0.5f
  ? (1 - sqrt(1 - pow(2 * x, 2))) / 2
  : (sqrt(1 - pow(-2 * x + 2, 2)) + 1) / 2;
}

float easeInBack(float x) {
    const float c1 = 1.70158f;
    const float c3 = c1 + 1;

    return c3 * x * x * x - c1 * x * x;
}

float easeOutBack(float x) {
    const float c1 = 1.70158f;
    const float c3 = c1 + 1;

    return 1 + c3 * pow(x - 1, 3) + c1 * pow(x - 1, 2);
}

float easeInOutBack(float x) {
    const float c1 = 1.70158f;
    const float c2 = c1 * 1.525f;

    return x < 0.5f
      ? (pow(2 * x, 2) * ((c2 + 1) * 2 * x - c2)) / 2
      : (pow(2 * x - 2, 2) * ((c2 + 1) * (x * 2 - 2) + c2) + 2) / 2;
}

float easeInElastic(float x) {
    const float c4 = (2 * k_pi) / 3;

    return x == 0
      ? 0
      : x == 1
      ? 1
      : -pow(2, 10 * x - 10) * sin((x * 10 - 10.75f) * c4);
}

float easeOutElastic(float x) {
    const float c4 = (2 * k_pi) / 3;

    return x == 0
      ? 0
      : x == 1
      ? 1
      : pow(2, -10 * x) * sin((x * 10 - 0.75f) * c4) + 1;
}

float easeInOutElastic(float x) {
    const float c5 = (2 * k_pi) / 4.5f;

    return x == 0
      ? 0
      : x == 1
      ? 1
      : x < 0.5f
      ? -(pow(2, 20 * x - 10) * sin((20 * x - 11.125f) * c5)) / 2
      : (pow(2, -20 * x + 10) * sin((20 * x - 11.125f) * c5)) / 2 + 1;
}

float easeInBounce(float x) {
    return 1 - easeOutBounce(1 - x);
}

float easeOutBounce(float x) {
    const float n1 = 7.5625f;
    const float d1 = 2.75f;

    if (x < 1 / d1) {
        return n1 * x * x;
    }
    if (x < 2 / d1) {
        return n1 * (x -= 1.5f / d1) * x + 0.75f;
    }
    if (x < 2.5f / d1) {
        return n1 * (x -= 2.25f / d1) * x + 0.9375f;
    }

    return n1 * (x -= 2.625f / d1) * x + 0.984375f;
}

float easeInOutBounce(float x) {
    return x < 0.5f
  ? (1 - easeOutBounce(1 - 2 * x)) / 2
  : (1 + easeOutBounce(2 * x - 1)) / 2;
}