#include "xdk/vectorintrinsics.h"

typedef struct Point_82266000 {
    float x;  // 0x00
    float y;  // 0x04
} Point_82266000;

typedef struct Body_82266000 {
    char pad0[0x50];
    __vector4 position;  // 0x50
} Body_82266000;

typedef struct Self_82266000 {
    char pad0[0xdc];
    Body_82266000 *body;  // 0xdc
    char padE0[0x10];
    float width;   // 0xf0
    float height;  // 0xf4
    char padF8[0x414];
    int state;  // 0x50c
} Self_82266000;

extern int fn_82531F18(const __vector4 *position, Point_82266000 *screen, int *visible, float halfWidth,
                       float halfHeight);

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

int fn_82266000(Self_82266000 *self, Point_82266000 *topLeft, Point_82266000 *bottomRight)
{
    __vector4 upper, lower;
    __vector4 base, top;
    __vector4 up, sideA, sideB;
    float right, left;
    int visible;

    if (self->state == 3) {
        up = __VMXGetReg(72);
        sideA = __VMXGetReg(73);
        sideB = __VMXGetReg(73);
        right = self->width * 0.5f;
        base = self->body->position;
        top = __vmaddfp(up, Splat(self->height), base);
        left = self->width * -0.5f;
        lower = base;
        lower = __vmaddfp(sideA, __vspltw(__lvlx(&right, 0), 0), lower);
        upper = __vmaddfp(sideB, __vspltw(__lvlx(&left, 0), 0), top);
        if (fn_82531F18(&upper, topLeft, &visible, 1.0f, 1.0f) != 0 && visible != 0
            && fn_82531F18(&lower, bottomRight, &visible, 1.0f, 1.0f) != 0 && visible != 0
            && topLeft->x < bottomRight->x && topLeft->y < bottomRight->y) {
            return 1;
        }
    }
    return 0;
}
