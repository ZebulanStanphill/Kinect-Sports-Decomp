#include "xdk/vectorintrinsics.h"

typedef struct Value_83024F28 {
    float values[6];
} Value_83024F28;

typedef union Color_83024F28 {
    Value_83024F28 value;
    __vector4 v[2];
} Color_83024F28;

typedef struct Fader_83024F28 {
    int pad0;
    float scale;
    float lastScale;
    float lastAlpha;
    float alpha;
    char pad14[0x6c - 0x14];
    unsigned char latched : 1;
    unsigned char held : 1;
    unsigned char bits : 6;
    char pad6d[0x74 - 0x6d];
    int mode;
    char pad78[0x100 - 0x78];
    int state;
    char pad104[0x110 - 0x104];
    __vector4 current[2];
    __vector4 previous[2];
    Value_83024F28 last;
    int pad168;
    unsigned int key;
} Fader_83024F28;

extern Value_83024F28 fn_83015740(void *table, unsigned int key);
extern void *lbl_83264300;

static __forceinline __vector4 Replicate_83024F28(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

void fn_83024F28(Fader_83024F28 *f, int **out)
{
    Color_83024F28 c;
    __vector4 v0;
    __vector4 v1;
    __vector4 one;
    __vector4 scale;
    float a;

    if (f->mode == 1) {
        f->held = f->latched;
    }
    if (f->key != 0) {
        c.value = fn_83015740(lbl_83264300, f->key);
        v0 = c.v[0];
        v1 = c.v[1];
    } else {
        v0 = v1 = Replicate_83024F28(1.0f);
        c.v[0] = v0;
        c.v[1] = v1;
    }
    one = Replicate_83024F28(1.0f);
    f->current[0] = v0;
    f->current[1] = v1;
    scale = Replicate_83024F28(f->scale);
    f->current[0] = __vminfp(__vmulfp(v0, scale), one);
    f->current[1] = __vminfp(__vmulfp(v1, scale), one);
    f->previous[0] = v0;
    f->previous[1] = v1;
    scale = Replicate_83024F28(f->lastScale);
    f->previous[0] = __vmulfp(v0, scale);
    f->previous[1] = __vmulfp(v1, scale);
    f->previous[0] = __vminfp(f->previous[0], one);
    f->previous[1] = __vminfp(f->previous[1], one);
    a = f->alpha * c.value.values[5];
    f->current[1].y = a >= 1.0f ? 1.0f : a;
    a = f->last.values[5] * f->lastAlpha;
    f->previous[1].y = a >= 1.0f ? 1.0f : a;
    f->last = c.value;
    *out = &f->state;
    f->lastScale = f->scale;
    f->lastAlpha = f->alpha;
}
