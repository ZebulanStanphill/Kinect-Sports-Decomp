extern long _InterlockedDecrement(long *);

struct RefObj_824E1F30;

typedef struct RefObjVt_824E1F30 {
    void *s0;
    void (*destroy)(struct RefObj_824E1F30 *);
} RefObjVt_824E1F30;

typedef struct RefObj_824E1F30 {
    RefObjVt_824E1F30 *vt;
    int x4;
    long refs;
} RefObj_824E1F30;

typedef struct Ref_824E1F30 {
    int x0;
    RefObj_824E1F30 *p;
} Ref_824E1F30;

typedef struct SP_824E1F30 {
    void *first;
    void *second;
} SP_824E1F30;

typedef struct Slots_824E1F30 {
    void *res[12];
} Slots_824E1F30;

typedef struct Obj_824E1F30 {
    char pad[0x20];
    int x20;
    char pad24[0xd8];
    Slots_824E1F30 *slots;
} Obj_824E1F30;

extern void *fn_82F51468(Ref_824E1F30 *, int);
extern void fn_824D2AE8(SP_824E1F30 *, void *);
extern void fn_82F52C20(void *, void *, int);
extern void fn_822315A0(void *);

static __forceinline void release(RefObj_824E1F30 *p)
{
    if (_InterlockedDecrement(&p->refs) == 0)
        p->vt->destroy(p);
}

static __forceinline void releaseRes(void *dev, Obj_824E1F30 *o, int idx)
{
    void *p = o->slots->res[idx];
    if (p != 0) {
        fn_82F52C20(dev, p, 1);
        o->slots->res[idx] = 0;
    }
}

void fn_824E1F30(Obj_824E1F30 *o)
{
    SP_824E1F30 sp;
    Ref_824E1F30 r;
    void *dev;

    fn_824D2AE8(&sp, fn_82F51468(&r, o->x20));
    if (r.p != 0)
        release(r.p);
    dev = sp.first;
    releaseRes(dev, o, 1);
    releaseRes(dev, o, 2);
    releaseRes(dev, o, 0);
    releaseRes(dev, o, 3);
    releaseRes(dev, o, 4);
    releaseRes(dev, o, 5);
    releaseRes(dev, o, 6);
    releaseRes(dev, o, 7);
    releaseRes(dev, o, 8);
    releaseRes(dev, o, 9);
    releaseRes(dev, o, 10);
    releaseRes(dev, o, 11);
    if (sp.second != 0)
        fn_822315A0(sp.second);
}
