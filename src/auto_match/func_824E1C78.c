extern long _InterlockedDecrement(long *);
struct RefObj_824E1C78;

typedef struct RefObjVt_824E1C78 {
    void *s0;
    void (*destroy)(struct RefObj_824E1C78 *);
} RefObjVt_824E1C78;

typedef struct RefObj_824E1C78 {
    RefObjVt_824E1C78 *vt;
    int x4;
    long refs;
} RefObj_824E1C78;

typedef struct Ref_824E1C78 {
    int x0;
    RefObj_824E1C78 *p;
} Ref_824E1C78;

typedef struct SP_824E1C78 {
    void *first;
    void *second;
} SP_824E1C78;

typedef struct Slots_824E1C78 {
    void *res[12];     /* 0x00 */
    char names[12][4]; /* 0x30 */
} Slots_824E1C78;

typedef struct Obj_824E1C78 {
    char pad[0x20];
    int x20; /* 0x20 */
    char pad24[0xd8];
    Slots_824E1C78 *slots; /* 0xfc */
} Obj_824E1C78;

extern void *fn_82F51468(Ref_824E1C78 *, int);
extern void fn_824D2AE8(SP_824E1C78 *, void *);
extern void *fn_82F53418(void *dev, const char *name, int flag);
extern void fn_822315A0(void *);

static __forceinline void release(RefObj_824E1C78 *p)
{
    if (_InterlockedDecrement(&p->refs) == 0)
        p->vt->destroy(p);
}

static __forceinline void *orNull(void *p)
{
    void *v = 0;
    if (p != 0)
        v = p;
    return v;
}

void fn_824E1C78(Obj_824E1C78 *o)
{
    SP_824E1C78 sp;
    Ref_824E1C78 r;
    void *dev;
    fn_824D2AE8(&sp, fn_82F51468(&r, o->x20));
    if (r.p != 0)
        release(r.p);
    dev = sp.first;
    o->slots->res[0] = orNull(fn_82F53418(dev, o->slots->names[0], 1));
    o->slots->res[3] = orNull(fn_82F53418(dev, o->slots->names[3], 1));
    o->slots->res[4] = orNull(fn_82F53418(dev, o->slots->names[4], 1));
    o->slots->res[5] = orNull(fn_82F53418(dev, o->slots->names[5], 1));
    o->slots->res[6] = orNull(fn_82F53418(dev, o->slots->names[6], 1));
    o->slots->res[7] = orNull(fn_82F53418(dev, o->slots->names[7], 1));
    o->slots->res[1] = orNull(fn_82F53418(dev, o->slots->names[1], 1));
    o->slots->res[2] = orNull(fn_82F53418(dev, o->slots->names[2], 1));
    o->slots->res[8] = orNull(fn_82F53418(dev, o->slots->names[8], 1));
    o->slots->res[9] = orNull(fn_82F53418(dev, o->slots->names[9], 1));
    o->slots->res[10] = orNull(fn_82F53418(dev, o->slots->names[10], 1));
    o->slots->res[11] = orNull(fn_82F53418(dev, o->slots->names[11], 1));
    if (sp.second != 0)
        fn_822315A0(sp.second);
}
