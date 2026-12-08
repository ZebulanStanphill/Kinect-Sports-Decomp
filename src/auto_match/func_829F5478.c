typedef struct Obj_829F5478 {
    char pad[0x9c];
    void *p;
} Obj_829F5478;

extern void *fn_829F5368(unsigned int size);
extern void *fn_82A01F88(void *mem);
extern void fn_829F5398(Obj_829F5478 *o);

static __forceinline void *Create_829F5478(void)
{
    void *mem = fn_829F5368(0x66620);
    if (mem != 0) {
        return fn_82A01F88(mem);
    }
    return 0;
}

int fn_829F5478(Obj_829F5478 *o)
{
    int hr = 0;
    void *p;

    p = Create_829F5478();
    o->p = p;
    if (p == 0) {
        hr = 0xe;
    } else {
        fn_829F5398(o);
    }
    return hr;
}
