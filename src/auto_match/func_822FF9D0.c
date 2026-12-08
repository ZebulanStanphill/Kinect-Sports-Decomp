#include "xdk/vectorintrinsics.h"

typedef struct Frame_822FF9D0 {
    __vector4 points[20];
    char pad140[0x20];
} Frame_822FF9D0;

typedef struct Bounds_822FF9D0 {
    char pad00[0xd0];
    __vector4 min;
    __vector4 max;
} Bounds_822FF9D0;

typedef struct Filter_822FF9D0 {
    Frame_822FF9D0 frames[3]; /* 0x000 */
    Bounds_822FF9D0 bounds;   /* 0x420 */
    char pad510[0x1c];
    void *config; /* 0x52c */
    char pad530[0x20];
    unsigned int next;  /* 0x550 */
    unsigned int count; /* 0x554 */
    char pad558[4];
    float x;                /* 0x55c */
    float y;                /* 0x560 */
    int valid;              /* 0x564 */
    int last;               /* 0x568 */
    int mode;               /* 0x56c */
    int enabled;            /* 0x570 */
    unsigned int state;     /* 0x574 */
    unsigned int nextState; /* 0x578 */
} Filter_822FF9D0;

extern void fn_823008E8(Filter_822FF9D0 *self, float t, Frame_822FF9D0 *frame);
extern void fn_82300E58(Bounds_822FF9D0 *result, void *config);
extern void fn_82300178(Filter_822FF9D0 *self);
extern void fn_82300210(Filter_822FF9D0 *self);
extern void fn_823006E0(Filter_822FF9D0 *self);
extern void fn_823005D0(Filter_822FF9D0 *self);
extern void fn_82300480(Filter_822FF9D0 *self);
extern void fn_823003A8(Filter_822FF9D0 *self);

void fn_822FF9D0(Filter_822FF9D0 *self, float t)
{
    if (self->state != self->nextState) {
        self->state = self->nextState;
        self->next = 0;
        self->count = 0;
        self->valid = 0;
        self->last = -1;
        self->mode = 0;
        self->y = 0.0f;
        self->x = 0.0f;
    }

    if (self->state > 0) {
        Frame_822FF9D0 *frame = &self->frames[self->next];
        unsigned int count;
        Bounds_822FF9D0 *bounds;
        int i;
        __vector4 first;
        fn_823008E8(self, t, frame);
        if (++self->next > 2) {
            self->next = 0;
        }
        count = self->count + 1;
        if (count >= 3) {
            count = 3;
        }
        self->count = count;

        bounds = &self->bounds;
        first = frame->points[0];
        bounds->max = first;
        bounds->min = first;
        for (i = 1; i < 20; ++i) {
            bounds->min = __vminfp(bounds->min, frame->points[i]);
            bounds->max = __vmaxfp(bounds->max, frame->points[i]);
        }

        fn_82300E58(bounds, self->config);
        fn_82300178(self);
        fn_82300210(self);
        switch (self->mode) {
        case 3:
            fn_823006E0(self);
            break;
        case 2:
            fn_823005D0(self);
            break;
        case 1:
            fn_82300480(self);
            break;
        }

        if (self->enabled == 1) {
            fn_823003A8(self);
        }
    }
}
