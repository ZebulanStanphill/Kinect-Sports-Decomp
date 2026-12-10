typedef struct Clock_82C03BC8 {
    unsigned __int64 a, b, c;
    int d, e, f, g;
    int h, i;
    float lo, hi;
} Clock_82C03BC8;

typedef struct Obj_82C03BC8 {
    char pad0[0x2c];
    int f2c, f30, f34, f38, f3c, f40;
    char pad44[0x120 - 0x44];
    Clock_82C03BC8 clock;
} Obj_82C03BC8;

void fn_82C03BC8(Obj_82C03BC8 *o)
{
    Clock_82C03BC8 *clock = &o->clock;
    clock->a = 0;
    o->clock.c = 0;
    clock->b = 0;
    o->clock.d = 0;
    clock->e = 0;
    o->clock.f = 0;
    clock->g = 0;
    o->clock.lo = 0.0f;
    o->clock.hi = 1.0f;
    o->f2c = 0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f3c = 0;
    o->f40 = 0;
    o->clock.h = 0;
    o->clock.i = 0;
}
