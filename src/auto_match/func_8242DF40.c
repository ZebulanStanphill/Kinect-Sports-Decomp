typedef struct Item_8242DF40 {
    int a;
    int b;
} Item_8242DF40;

typedef struct Tmp_8242DF40 {
    int a;
    void *p;
} Tmp_8242DF40;

typedef struct Elem_8242DF40 {
    char pad0[0x40];
    char *p40;
} Elem_8242DF40;

typedef struct Obj_8242DF40 {
    char pad0[0x1d0];
    int f1d0;
} Obj_8242DF40;

typedef struct List_8242DF40 {
    int first;
    char pad4[0x28];
    int f2c;
} List_8242DF40;

typedef struct Sub1DC_8242DF40 {
    int f0;
    List_8242DF40 *p4;
} Sub1DC_8242DF40;

typedef struct Mgr_8242DF40 {
    char pad0[0x1c4];
    Elem_8242DF40 **items;
    char pad1c8[0xc];
    int idx;
    char pad1d8[4];
    Sub1DC_8242DF40 sub;
} Mgr_8242DF40;

typedef struct Holder_8242DF40 {
    char pad0[0x40];
    Mgr_8242DF40 *mgr;
} Holder_8242DF40;

typedef struct D54_8242DF40 {
    char pad0[0x20];
    void *p20;
} D54_8242DF40;

typedef struct P9C_8242DF40 {
    char pad0[0xd54];
    D54_8242DF40 *pd54;
} P9C_8242DF40;

typedef struct State_8242DF40 {
    char pad0[0x1c];
    Holder_8242DF40 h;
    char pad60[0x3c];
    P9C_8242DF40 *p9c;
    char padA0[0x18];
    int fb8;
    char padBC[0x64];
    int f120;
    int f124;
    int f128;
    int pad12c;
    char f130[0x40];
    int f170;
} State_8242DF40;

typedef struct P94_8242DF40 {
    char pad0[0x5c];
    int f5c;
} P94_8242DF40;

typedef struct Owner_8242DF40 {
    char pad0[0x30];
    Item_8242DF40 *begin;
    Item_8242DF40 *end;
    char pad38[0x5c];
    P94_8242DF40 *p94;
    char pad98[0xdc];
    State_8242DF40 *s;
} Owner_8242DF40;

typedef struct Res_8242DF40 {
    char pad0[0x2c];
    int f2c;
} Res_8242DF40;

typedef struct Bind_8242DF40 {
    int *p;
    Owner_8242DF40 *o;
} Bind_8242DF40;

/* std::tr1::function as VC10 lays it out: the small-object space (aligned for a long double) holds the
   bound callable (its vtable and the bind arguments); impl points at it. */
typedef struct Callable_8242DF40 {
    void *vt;
    Bind_8242DF40 b;
} Callable_8242DF40;

typedef struct Func_8242DF40 {
    union {
        Callable_8242DF40 callable;
        long double align;
    } space;

    Callable_8242DF40 *impl;
} Func_8242DF40;

extern char lbl_821B9094[];
extern int *fn_82522588(Tmp_8242DF40 *out, Item_8242DF40 *it);
extern void fn_824325E8(int a, int b);
extern void fn_822315A0(void *p);
extern void fn_82358FD8(Owner_8242DF40 *o, char *buf, int size, const char *name);
extern int fn_8242E3E0(Owner_8242DF40 *o);
extern void fn_8229EC50(int a, char *buf);
extern void fn_8229EE18(int a, char *buf, char *c);
extern void fn_8229ED70(int a, char *buf, char *buf2, char *c);
extern Res_8242DF40 *fn_8242C1B8(Owner_8242DF40 *o);
extern void fn_823599A8(Owner_8242DF40 *o, Func_8242DF40 *f);
extern void fn_82359C18(Func_8242DF40 *f);
extern void fn_824F3D58(void *p);

static __forceinline Elem_8242DF40 *Current_8242DF40(Holder_8242DF40 *h)
{
    if (h->mgr->idx == -1)
        return 0;
    return h->mgr->items[h->mgr->idx];
}

static __forceinline void Mark_8242DF40(int n)
{
    if (n != 0 && ((Obj_8242DF40 *)n)->f1d0 == 0) {
        int *counter = &((Obj_8242DF40 *)n)->f1d0;
        ++*counter;
    }
}

void fn_8242DF40(Owner_8242DF40 *o)
{
    Item_8242DF40 *it;
    State_8242DF40 *s;
    const char *name;
    Elem_8242DF40 *cur;
    Sub1DC_8242DF40 *sub;
    Tmp_8242DF40 tmp;
    char buf1[512];
    char buf2[512];

    for (it = o->begin; it != o->end; it++) {
        s = o->s;
        fn_824325E8(*fn_82522588(&tmp, it), s->f170);
        if (tmp.p != 0)
            fn_822315A0(tmp.p);
    }
    fn_82358FD8(o, buf1, 0x100, "replay");
    if (o->s->f120 != 0 && fn_8242E3E0(o) == 0) {
        s = o->s;
        if (s->f124 != 0) {
            name = "caption_hero_newworldrecord";
        } else if (s->f128 != 0) {
            name = "caption_hero_newpersonalbest";
        } else {
            fn_8229EE18(o->p94->f5c, buf1, s->f130);
            goto done;
        }
        fn_82358FD8(o, buf2, 0x100, name);
        fn_8229ED70(o->p94->f5c, buf1, buf2, o->s->f130);
    } else {
        fn_8229EC50(o->p94->f5c, buf1);
    }
done:
    cur = Current_8242DF40(&o->s->h);
    if (*(int *)(cur->p40 + 0xf8) == 0) {
        o->s->fb8 = fn_8242C1B8(o)->f2c;
    }
    if ((unsigned int)(o->end - o->begin) > 1) {
        int zero;
        Bind_8242DF40 b;
        Func_8242DF40 f;

        zero = 0;
        b.p = &zero;
        b.o = o;
        f.space.callable.vt = lbl_821B9094;
        f.space.callable.b = b;
        f.impl = &f.space.callable;
        fn_823599A8(o, &f);
        fn_82359C18(&f);
    }
    sub = &o->s->h.mgr->sub;
    Mark_8242DF40(sub->p4->first);
    sub->p4->f2c = 0;
    if (o->s->p9c->pd54->p20 != 0)
        fn_824F3D58(o->s->p9c->pd54->p20);
}
