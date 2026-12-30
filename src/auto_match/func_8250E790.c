#include "xdk/vectorintrinsics.h"

typedef struct Clip {
    __vector4 direction;
    float speed;
    float rate;
    int source;
    int name;
} Clip;

typedef struct Direction {
    __vector4 axis;
    Clip *begin, *end;
    unsigned int capacity, unused;
} Direction;

typedef struct Playback {
    unsigned char pad00[0x190];
    unsigned char first[0x1b0];
    unsigned char second[0x2a0];
    void *low, *high;
} Playback;

typedef struct Blend {
    Direction *begin, *end;
    unsigned char pad08[8];
    void *player;
    Playback *playback;
    unsigned char pad18[8];
    Direction *current;
    Clip *low, *high;
    float elapsed;
    float angle;
} Blend;

extern void fn_8250E678(Blend *);
extern void *fn_8250EE50(Clip *, void *, float);
extern void fn_8250EF10(Blend *, float, float);
extern float fn_82539560(float, float, float, float, float);
extern float fn_8255A070(__vector4);
extern void fn_827F21F0(void *);
extern void fn_827F2220(void *);
extern void fn_827F2D60(void *, void *, float, int, int);
extern float fn_827F6318(void *);
extern double __fctid(double);
extern double __fcfid(double);

static __forceinline __vector4 Conjugate(__vector4 q)
{
    __vector4 bits = __vspltisw(-1);
    __vector4 mask = __vslw(bits, bits);
    return __vrlimi(__vxor(q, mask), q, 1, 0);
}

static __forceinline __vector4 Multiply(__vector4 a, __vector4 b, __vector4 mask)
{
    __vector4 neg = __vxor(a, mask);
    __vector4 x = __vmsum4fp(__vrlimi(neg, a, 11, 0), __vpermwi(b, 228));
    __vector4 y = __vmsum4fp(__vrlimi(neg, a, 13, 0), __vpermwi(b, 177));
    __vector4 z = __vmsum4fp(__vrlimi(neg, a, 7, 0), __vpermwi(b, 78));
    __vector4 w = __vmsum4fp(__vrlimi(neg, a, 1, 0), b);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline __vector4 Rotate(__vector4 rotation, __vector4 vector)
{
    __vector4 q = Conjugate(rotation);
    __vector4 bits = __vspltisw(-1);
    __vector4 mask = __vslw(bits, bits);
    __vector4 inverse = __vrlimi(__vxor(q, mask), q, 1, 0);
    __vector4 pure = __vrlimi(__vspltisw(0), vector, 14, 0);
    __vector4 tmp = Multiply(inverse, pure, mask);
    return Multiply(tmp, q, mask);
}

static __forceinline __vector4 InvLength(__vector4 square)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(square);
    __vector4 correction = __vnmsubfp(__vmulfp(square, half), __vmulfp(inv, inv), half);
    return __vmaddfp(inv, correction, inv);
}

static __forceinline __vector4 Normalize(__vector4 v)
{
    __vector4 square = __vmsum3fp(v, v);
    __vector4 inv = InvLength(square);
    return __vsel(__vmulfp(v, inv), square, __vcmpeqfp(square, __vspltisw(0)));
}

static __forceinline float Length(__vector4 v)
{
    __vector4 square = __vmsum3fp(v, v);
    __vector4 inv = InvLength(square);
    __vector4 len = __vsel(__vmulfp(square, inv), square, __vcmpeqfp(square, __vspltisw(0)));
    return len.x;
}

static __forceinline float Dot(__vector4 a, __vector4 b)
{
    __vector4 dot = __vmsum3fp(a, b);
    return dot.x;
}

static __forceinline unsigned char SamePair(Blend *self, Clip *lo, Clip *hi)
{
    return lo == self->low && hi == self->high;
}

static __forceinline void FindPair(Direction *best, float speed, Clip **lo, Clip **hi)
{
    Clip *last = best->begin + (best->end - best->begin) - 1;
    Clip *p;
    for (p = best->begin + 1; p != last; ++p) {
        if (speed < p->speed) {
            *lo = p - 1;
            *hi = p;
            return;
        }
    }
    *lo = last - 1;
    *hi = last;
}

void fn_8250E790(Blend *self, float dt, __vector4 rotation, __vector4 velocity)
{
    __vector4 local = Rotate(rotation, velocity);
    float speed = Length(local);
    __vector4 direction = Normalize(local);
    Direction *first = self->begin;
    Direction *best = first;
    Direction *end = best + (self->end - best);
    Direction *p, *selected;
    float maximum = Dot(first->axis, direction);
    Clip *lo, *hi;
    float sign, rate, amount, angle;
    double turns;
    for (p = first + 1; p != end; ++p) {
        float dot = Dot(p->axis, direction);
        if (dot > maximum) {
            maximum = dot;
            best = p;
        }
    }
    selected = self->current && self->current != best && self->elapsed < 0.1f ? self->current : best;

    FindPair(selected, speed, &lo, &hi);
    if (!SamePair(self, lo, hi)) {
        float time = self->playback->low ? fn_827F6318(self->playback->low) : 0.0f;
        if (self->current && self->current != selected) {
            fn_8250E678(self);
            fn_827F2D60(self->player, self->playback, 0.3f, 0x12, 0);
            fn_827F21F0(self->player);
            fn_827F2220(self->player);
        }
        self->playback->low = fn_8250EE50(lo, self->playback->first, time);
        self->playback->high = fn_8250EE50(hi, self->playback->second, time);
        self->current = selected;
        self->low = lo;
        self->high = hi;
        {
            float *pElapsed = &self->elapsed;
            *pElapsed = 0.0f;
        }
    } else {
        self->elapsed += dt;
    }
    direction = Normalize(local);
    sign = Dot(lo->direction, direction) >= 0.0f ? 1.0f : -1.0f;
    if (speed < lo->speed) {
        rate = lo->rate / ((speed / lo->speed) * sign);
        amount = 0.0f;
        fn_8250EF10(self, rate, amount);
    } else if (speed > hi->speed) {
        rate = hi->rate / ((speed / hi->speed) * sign);
        amount = 1.0f;
        fn_8250EF10(self, rate, amount);
    } else {
        float high = hi->rate, low = lo->rate;
        float mid = (high + low) * 0.5f;
        float t = fn_82539560(speed, lo->speed, hi->speed, 0, 1);
        float interp = t < 0.5f ? fn_82539560(t, 0, 0.5f, low, mid) : fn_82539560(t, 0.5f, 1, mid, high);
        float inv = 1.0f / interp;
        amount = fn_82539560(speed, (inv * low) * lo->speed, (inv * high) * hi->speed, 0, 1);
        rate = interp * sign;
        fn_8250EF10(self, rate, amount);
    }
    angle = fn_8255A070(local);
    angle -= fn_8255A070(__vmulfp(lo->direction, __vspltw(__lvlx(&sign, 0), 0)));
    turns = angle * 0.15915494f;
    self->angle = (float)((turns - (float)__fcfid(__fctid(angle * 0.15915494f))) * 6.2831854820251465);
}
