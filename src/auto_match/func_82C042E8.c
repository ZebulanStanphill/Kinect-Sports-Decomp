typedef struct Clock_82C042E8 {
    unsigned __int64 a, b, c;
    int d, e, f, g;
    int h, i;
    float lo, hi;
} Clock_82C042E8;

typedef struct Obj_82C042E8 {
    void *vtable;
    char pad4[0x2c - 4];
    int f2c, f30, f34, f38, f3c, f40;
    char pad44[0x120 - 0x44];
    Clock_82C042E8 clock;
} Obj_82C042E8;

extern void fn_82C06348(void *);
extern void fn_82C0BF28(void *);
extern char lbl_820EC6C8[];

Obj_82C042E8 *fn_82C042E8(Obj_82C042E8 *o)
{
    Clock_82C042E8 *clock;

    fn_82C06348(o);
    o->vtable = lbl_820EC6C8;
    fn_82C0BF28((char *)o + 0x44);
    fn_82C0BF28((char *)o + 0x8c);
    fn_82C0BF28((char *)o + 0xd4);
    clock = &o->clock;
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
    return o;
}
