#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x80];
    __vector4 joints[4];
    char padc0[0xd0];
} Frame;

typedef struct {
    int pad;
    Frame *begin, *end, *first, *last;
    unsigned count;
    char pad18[0x6c];
    float ratio;
} History;

typedef struct {
    char pad[0x3c];
    History *history;
} Tracker;

#define LENGTH3(out, vector)                                                                                 \
    do {                                                                                                     \
        __vector4 v = (vector);                                                                              \
        __vector4 half = __vcfsx(__vspltisw(1), 1);                                                          \
        __vector4 sq = __vmsum3fp(v, v);                                                                     \
        __vector4 est = __vrsqrtefp(sq);                                                                     \
        __vector4 err = __vnmsubfp(__vmulfp(sq, half), __vmulfp(est, est), half);                            \
        __vector4 root = __vmulfp(sq, __vmaddfp(est, err, est));                                             \
        __vector4 result = __vsel(root, sq, __vcmpeqfp(sq, __vspltisw(0)));                                  \
        (out) = result.x;                                                                                    \
    } while (0)

void fn_824B3C70(Tracker *self)
{

    float left = 0.0f, right = 0.0f;
    unsigned count = self->history->count, i;
    for (i = 0; i < count && (float)i < 60.0f; i++) {
        History *r = self->history;
        Frame *frame;
        float l0, l1, l2, l3;
        if (i < r->count) {
            Frame *first = r->first;
            int n = r->count - i - 1;
            frame = first + (n < r->end - first ? n : n - (r->end - r->begin));
        } else
            frame = 0;
        LENGTH3(l2, frame->joints[2]);
        LENGTH3(l0, frame->joints[0]);
        LENGTH3(l3, frame->joints[3]);
        LENGTH3(l1, frame->joints[1]);
        left += l2 + l0;
        right += l3 + l1;
    }
    self->history->ratio = 0.0f;
    if (left > right && left > 0.00001f)
        self->history->ratio = right / left;
    else if (right > left && right > 0.00001f)
        self->history->ratio = left / right;
}
