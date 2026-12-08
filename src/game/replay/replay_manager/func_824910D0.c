typedef struct Elem_824910D0 Elem_824910D0;
struct Elem_824910D0 {
    void (**vt)(Elem_824910D0 *, int);
};

typedef struct {
    Elem_824910D0 **first;
    Elem_824910D0 **last;
    Elem_824910D0 **end;
} VecP_824910D0;

typedef struct {
    int a;
    int b;
} Pair_824910D0;

typedef struct {
    Pair_824910D0 *first;
    Pair_824910D0 *last;
    Pair_824910D0 *end;
} Vec8_824910D0;

typedef struct {
    int f0;
    void *f4;
} Sub_824910D0;

typedef struct {
    int f0;
    Vec8_824910D0 v4;
    int f10;
    int f14;
    int f18;
    Elem_824910D0 *f1c;
    VecP_824910D0 v20;
    char pad2c[0x54 - 0x2c];
    float f54;
    int f58;
    Sub_824910D0 *f5c;
    int f60;
    int f64;
} Manager_824910D0;

typedef struct {
    char pad[0x820];
    float f820;
} Target_824910D0;

typedef struct {
    int f0;
    Target_824910D0 *f4;
} Global_824910D0;

typedef void (*AssertFn_824910D0)(const char *, const char *, int);

extern void fn_822315A0(void *p);
extern void fn_8248F8E8(void *p);
extern void fn_8265CA20(void *p);
extern void *memmove(void *dst, const void *src, unsigned int n);

extern float lbl_821CA45C[];
extern Global_824910D0 *lbl_832960A0[];
extern AssertFn_824910D0 lbl_83276774[];

#define MGR_FUNC_824910D0 "olympus::replay::Manager::~Manager"
#define MGR_FILE_824910D0 "D:\\Work\\Incubation\\Olympus_Testing\\Olympus\\Source\\Replay\\ReplayManager.cpp"

static __forceinline Target_824910D0 *getTarget_824910D0(void)
{
    Global_824910D0 *g = lbl_832960A0[59];
    if (g != 0) {
        return g->f4;
    }
    return 0;
}

static __forceinline Elem_824910D0 **eraseP_824910D0(VecP_824910D0 *v, Elem_824910D0 **where)
{
    Elem_824910D0 **src = where + 1;
    memmove(where, src, (v->last - src) * sizeof(Elem_824910D0 *));
    v->last = v->last - 1;
    return where;
}

static __forceinline void tidyP_824910D0(VecP_824910D0 *v)
{
    if (v->first != 0) {
        fn_8248F8E8(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

static __forceinline void tidy8_824910D0(Vec8_824910D0 *v)
{
    if (v->first != 0) {
        Pair_824910D0 *p;
        for (p = v->first; p != v->last; p++) {
        }
        fn_8248F8E8(v->first);
    }
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

void fn_824910D0(Manager_824910D0 *self)
{
    float f;
    Sub_824910D0 *o;
    Elem_824910D0 **it;
    Elem_824910D0 *e;

    f = lbl_821CA45C[1];
    self->f54 = f;
    getTarget_824910D0()->f820 = f;

    o = self->f5c;
    if (o != 0) {
        if (o->f4 != 0) {
            fn_822315A0(o->f4);
        }
        fn_8265CA20(o);
    }
    self->f5c = 0;

    if (self->f60 != 0) {
        if (lbl_83276774[2] != 0) {
            lbl_83276774[2](MGR_FUNC_824910D0, MGR_FILE_824910D0, 0x5a8);
        }
        self->f60 = 0;
    }
    if (self->f64 != 0) {
        if (lbl_83276774[2] != 0) {
            lbl_83276774[2](MGR_FUNC_824910D0, MGR_FILE_824910D0, 0x5ae);
        }
        self->f64 = 0;
    }

    it = self->v20.first;
    while (it != self->v20.last) {
        e = *it;
        if (e != 0) {
            e->vt[0](e, 1);
        }
        it = eraseP_824910D0(&self->v20, it);
    }

    e = self->f1c;
    if (e != 0) {
        e->vt[0](e, 1);
        self->f1c = 0;
    }

    tidyP_824910D0(&self->v20);
    tidy8_824910D0(&self->v4);
}
