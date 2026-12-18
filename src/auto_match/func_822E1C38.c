typedef struct {
    void **begin;
    void **end;
} Vec_822E1C38;

typedef struct {
    char pad[0x58];
    int f58;
} Sub58_822E1C38;

typedef struct {
    char pad[0xc];
    Sub58_822E1C38 *fc;
} Subd4_822E1C38;

struct Owner_822E1C38;

typedef struct VT_822E1C38 {
    char pad[0xc8];
    void (*fc8)(struct Owner_822E1C38 *);
} VT_822E1C38;

typedef struct Owner_822E1C38 {
    VT_822E1C38 *vt;
    char pad0[0xa8 - 4];
    Vec_822E1C38 *fa8;
    char pad1[0xd4 - 0xac];
    Subd4_822E1C38 *fd4;
    char pad2[0x204 - 0xd8];
    int f204;
    char pad3[0x344 - 0x208];
    int f344;
    char pad4[0x664 - 0x348];
    int f664;
} Owner_822E1C38;

typedef struct {
    char pad[0x20];
    int f20;
} Sub114_822E1C38;

typedef struct {
    char pad[0x1d4];
    unsigned char f1d4;
    char pad1[0x254 - 0x1d5];
    unsigned char f254;
} Sub118_822E1C38;

typedef struct {
    char pad[0x204];
    int f204;
} Sub1c0_822E1C38;

typedef struct {
    char pad0[0x78];
    unsigned int f78;
    char pad1[0x114 - 0x7c];
    Sub114_822E1C38 *f114;
    Sub118_822E1C38 *f118;
    char pad2[0x1c0 - 0x11c];
    Sub1c0_822E1C38 *f1c0;
    char pad3[0x270 - 0x1c4];
    int f270;
} Ctx_822E1C38;

typedef struct {
    unsigned int obj;
    unsigned int ref;
} Ref_822E1C38;

extern int fn_82372ED8(Owner_822E1C38 *);
extern int fn_82372DE8(Owner_822E1C38 *, int);
extern void fn_823807F0(int, int);
extern void fn_824C97F0(void *, const char *);
extern void fn_824D2AE8(Ref_822E1C38 *, void *);
extern void fn_822C72E0(int, const char *);
extern void fn_822E2E30(void *);
extern void fn_822B7340(void *);
extern void fn_8229F618(void *);
extern void fn_822315A0(unsigned int);

static __forceinline int AnyPlayerActive(Owner_822E1C38 *o)
{
    return fn_82372DE8(o, 0) != 0 || fn_82372DE8(o, 1) != 0;
}

void fn_822E1C38(char *self)
{
    Owner_822E1C38 *o;
    Ctx_822E1C38 *c;
    Ref_822E1C38 ref;
    void **it;
    void **end;
    int mode;
    float zero;
    void *p58;
    Sub118_822E1C38 *s118;

    struct {
        char pad[0xd4];
        int fd4;
        char pad1[0xe0 - 0xd8];
        float fe0;
        float fe4;
    } *q;

    c = *(Ctx_822E1C38 **)(self + 0x14);
    s118 = c->f118;
    s118->f1d4 = 0;
    s118->f254 = 0;
    (*(Ctx_822E1C38 **)(self + 0x14))->f270 = 0;
    o = *(Owner_822E1C38 **)(self + 0x10);
    if (fn_82372ED8(o) != 0) {
        mode = 3;
    } else if (AnyPlayerActive(o)) {
        mode = 4;
    } else {
        mode = 2;
    }
    fn_823807F0(o->f664, mode);
    {
        Vec_822E1C38 *v = (*(Owner_822E1C38 **)(self + 0x10))->fa8;
        it = v->begin;
        end = v->end;
        for (; it != end; it += 2) {
            fn_824C97F0(*(void **)((char *)*it + 0x28), "BallInPlay");
        }
    }
    p58 = self + 0x58;
    fn_824D2AE8(&ref, p58);
    zero = 0.0f;
    q = (void *)ref.obj;
    if (q != 0) {
        q->fe0 = zero;
        q->fe4 = zero;
        q->fd4 = 1;
        fn_822C72E0((*(Ctx_822E1C38 **)(self + 0x14))->f114->f20, "interruptshot");
    }
    fn_822E2E30(p58);
    c = *(Ctx_822E1C38 **)(self + 0x14);
    if (c->f1c0->f204 == 0 && c->f78 != 0) {
        fn_822B7340(c);
    }
    {
        int old = *(int *)(self + 0x34);
        *(float *)(self + 0x3c) = zero;
        *(int *)(self + 0x34) = -1;
        *(int *)(self + 0x38) = old;
    }
    if (*(int *)(self + 0x60) != 0) {
        Owner_822E1C38 *ow = *(Owner_822E1C38 **)(self + 0x10);
        ow->vt->fc8(ow);
        *(int *)(self + 0x60) = 0;
    }
    o = *(Owner_822E1C38 **)(self + 0x10);
    if (o->f204 == 0) {
        int *p344 = &o->f344;
        *p344 = 0;
        if (o->fd4->fc->f58 != 0) {
            fn_8229F618(o->fd4->fc);
        }
    }
    if (ref.ref != 0) {
        fn_822315A0(ref.ref);
    }
}
