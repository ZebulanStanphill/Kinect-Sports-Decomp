extern long _InterlockedDecrement(long *);
struct RefObj_824D7BD0;

typedef struct RefObjVt_824D7BD0 {
    void *s0;
    void (*destroy)(struct RefObj_824D7BD0 *);
} RefObjVt_824D7BD0;

typedef struct RefObj_824D7BD0 {
    RefObjVt_824D7BD0 *vt;
    int x4;
    long refs;
} RefObj_824D7BD0;

typedef struct Ref_824D7BD0 {
    int x0;
    RefObj_824D7BD0 *p;
} Ref_824D7BD0;

typedef struct SP_824D7BD0 {
    void *first;
    void *second;
} SP_824D7BD0;

typedef struct Names_824D7968 {
    char pad0[0x30];
    char names[8][4]; /* 0x30 */
} Names_824D7968;

typedef struct Obj_824D7968 {
    char pad[0x20];
    int x20;
    char pad24[0xd4];
    void *res[12]; /* 0xf8 */
} Obj_824D7968;

extern void *fn_82F51468(Ref_824D7BD0 *, int);
extern void fn_824D2AE8(SP_824D7BD0 *, void *);
extern void *fn_82F53418(void *dev, const char *name, int flag);
extern void *fn_82F53380(void *dev, const char *name, int index, int flag);
extern void fn_822315A0(void *);

static __forceinline void release(RefObj_824D7BD0 *p)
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

void fn_824D7968(Obj_824D7968 *o, Names_824D7968 *n)
{
    SP_824D7BD0 sp;
    Ref_824D7BD0 r;
    void *dev;
    fn_824D2AE8(&sp, fn_82F51468(&r, o->x20));
    if (r.p != 0)
        release(r.p);
    dev = sp.first;
    o->res[2] = orNull(fn_82F53418(dev, n->names[1], 1));
    o->res[3] = orNull(fn_82F53380(dev, n->names[1], 0, 1));
    o->res[0] = orNull(fn_82F53418(dev, n->names[0], 1));
    o->res[1] = orNull(fn_82F53380(dev, n->names[0], 0, 1));
    o->res[4] = orNull(fn_82F53418(dev, n->names[2], 1));
    o->res[5] = orNull(fn_82F53380(dev, n->names[2], 0, 1));
    o->res[6] = orNull(fn_82F53418(dev, n->names[3], 1));
    o->res[7] = orNull(fn_82F53380(dev, n->names[3], 0, 1));
    o->res[8] = orNull(fn_82F53418(dev, n->names[4], 1));
    o->res[9] = orNull(fn_82F53418(dev, n->names[5], 1));
    o->res[10] = orNull(fn_82F53418(dev, n->names[6], 1));
    o->res[11] = orNull(fn_82F53418(dev, n->names[7], 1));
    if (sp.second != 0)
        fn_822315A0(sp.second);
}
