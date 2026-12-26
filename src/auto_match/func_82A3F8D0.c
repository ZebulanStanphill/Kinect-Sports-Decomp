typedef struct Obj_82A3F8D0 {
    void **p;
    int f4;
    int f8;
} Obj_82A3F8D0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern int fn_82A3F7B8(void *p, int a, int b, int c);

static __forceinline int AllocObj(Obj_82A3F8D0 *o, int a, int b)
{
    int hr;

    o->p = (void **)fn_8265C940(4, 0x24970000);
    if (o->p == 0) {
        hr = 0x8007000e;
    } else {
        *o->p = fn_8265C940(0xc, 0x24970000);
        if (*o->p == 0) {
            hr = 0x8007000e;
        } else {
            hr = fn_82A3F7B8(*o->p, a, b, 2);
            if (hr >= 0) {
                o->f4 = 1;
                o->f8 = 4;
            } else {
                fn_8265C990(*o->p, 0x24970000);
            }
        }
        if (hr < 0) {
            fn_8265C990(o->p, 0x24970000);
        }
    }
    return hr;
}

int fn_82A3F8D0(Obj_82A3F8D0 *o, int a, int b)
{
    int hr = AllocObj(o, a, b);

    if (hr < 0) {
        o->p = 0;
        o->f4 = 0;
        o->f8 = 0;
    }
    return hr;
}
