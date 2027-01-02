#include "xdk/vectorintrinsics.h"

#define SET_VECTOR(dst, X, Y, Z, W)                                                                          \
    do {                                                                                                     \
        float x = (X), y = (Y), z = (Z), w = (W);                                                            \
        __vector4 vx = __lvlx(&x, 0);                                                                        \
        __vector4 vy = __lvlx(&y, 0);                                                                        \
        __vector4 vz = __lvlx(&z, 0);                                                                        \
        __vector4 vw = __lvlx(&w, 0);                                                                        \
        vx = __vrlimi(vx, vy, 4, 3);                                                                         \
        vz = __vrlimi(vz, vw, 4, 3);                                                                         \
        (dst) = __vrlimi(vx, vz, 3, 2);                                                                      \
    } while (0)

typedef struct {
    void *vt;
    char pad[12];
    char first[0xf0], second[0xf0];
    int state;
    char gap[12];
    __vector4 low, high, a, b, c;
    float values[6];
    int x, y, flags[4], count, paired, kind;
    float *settings;
} Self;

extern char lbl_821B3BC0[];
extern void fn_823838E0(void *, int, int, int);

Self *fn_82383FB0(Self *self, float *settings, int *x, int *y, int kind, int paired, int a, int b)
{
    self->vt = lbl_821B3BC0;
    fn_823838E0(self->first, 6, a, b);
    fn_823838E0(self->second, paired ? 2 : 1, a, b);
    self->settings = settings;
    self->paired = paired;
    self->kind = kind;
    self->low = __VMXGetReg(77);
    self->high = __VMXGetReg(77);
    self->a = __VMXGetReg(77);
    self->b = __VMXGetReg(77);
    self->c = __VMXGetReg(77);
    self->values[0] = 0;
    self->values[1] = 0;
    self->values[2] = 0;
    self->values[3] = 0;
    self->values[4] = 0;
    self->values[5] = 0;
    self->flags[0] = 1;
    self->flags[1] = 1;
    self->flags[2] = 1;
    self->flags[3] = 1;
    self->state = 0;
    self->count = 0;
    self->x = *x;
    self->y = *y;
    SET_VECTOR(self->low, -20.0f, -1.0f, -20.0f, 0);
    SET_VECTOR(self->high, 20.0f, 1.0f, 20.0f, 0);
    return self;
}
