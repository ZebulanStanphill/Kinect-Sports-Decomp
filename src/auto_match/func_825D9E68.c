#include "xdk/vectorintrinsics.h"

typedef struct Fade_825D9E68 {
    char pad0[0xa0];
    __vector4 current;     /* 0xa0 */
    char padB0[0x170 - 0xb0];
    int settled;           /* 0x170 */
    char pad174[0xb3c - 0x174];
    float step;            /* 0xb3c */
    char padB40[0xb60 - 0xb40];
    union {
        float f;
        unsigned int bits;
    } remaining;           /* 0xb60 */
    float duration;        /* 0xb64 */
    int frame;             /* 0xb68 */
    int frameCount;        /* 0xb6c */
    __vector4 from;        /* 0xb70 */
    __vector4 to;          /* 0xb80 */
} Fade_825D9E68;

extern const float lbl_821CA45C[2];

extern void fn_82529320(Fade_825D9E68 *self, int a);
extern float fn_825395B8(float t);
extern void fn_82528948(Fade_825D9E68 *self);
extern void fn_82592430(Fade_825D9E68 *self, void *arg);

static __forceinline int Equal3(__vector4 a, __vector4 b)
{
    unsigned int compare;

    __vcmpeqfpR(__vpermwi(a, 24), __vpermwi(b, 24), &compare);
    return (compare & 0x80) != 0;
}

static __forceinline __vector4 Lerp(__vector4 a, __vector4 b, float t)
{
    __vector4 s = __vspltw(__lvlx(&t, 0), 0);
    return __vmaddfp(__vsubfp(b, a), s, a);
}

void fn_825D9E68(Fade_825D9E68 *self, void *arg)
{
    float t;
    float eased;
    __vector4 color;

    if (self->remaining.bits != 0) {
        float left = self->remaining.f - self->step;

        self->remaining.f = -left >= 0.0f ? 0.0f : left;
        if (self->remaining.f == 0.0f) {
            fn_82529320(self, 0);
        }
    }
    t = self->remaining.f / self->duration;
    eased = fn_825395B8(t);
    color = Lerp(self->from, self->to, lbl_821CA45C[1] - t);
    self->frame = (int)(eased * (float)self->frameCount);
    if (!Equal3(color, self->current)) {
        self->current = color;
        self->settled = 0;
        fn_82528948(self);
    }
    fn_82592430(self, arg);
}
