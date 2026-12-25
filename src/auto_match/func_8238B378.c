typedef struct SP_8238B378 {
    int px;
    int *rep;
} SP_8238B378;

typedef struct Ent_8238B378 {
    int obj;
    int pad;
} Ent_8238B378;

typedef struct Vec_8238B378 {
    Ent_8238B378 *begin;
    Ent_8238B378 *end;
} Vec_8238B378;

typedef struct Obj_8238B378 {
    char pad0[8];
    char *owner;
    int f0c;
    char pad10[4];
    int f14;
    float f18;
    Vec_8238B378 *vec;
    int f20;
} Obj_8238B378;

extern void fn_822315A0(int *);
extern void fn_8228E658(void *, SP_8238B378 *);
extern void *fn_82365BD8(void *, SP_8238B378 *);
extern void fn_823748D0(void *, void *);
extern void fn_824C97F0(int, const char *);
extern void fn_824D2AE8(SP_8238B378 *, void *);

void fn_8238B378(Obj_8238B378 *o)
{
    SP_8238B378 sp;
    char tmp[8];
    Ent_8238B378 *p;
    Ent_8238B378 *e;
    Ent_8238B378 *b;
    char *ow;

    o->f14 = 0;
    fn_824D2AE8(&sp, o->owner + 0x1b0);
    *(int *)(sp.px + 0x174) = 1;
    o->f18 = 0.0f;
    o->f20 = 0;
    e = o->vec->end;
    b = o->vec->begin;
    p = b;
    if (b != e) {
        do {
            fn_824C97F0(*(int *)(p->obj + 0x28), "WakeUp");
            p++;
        } while (p != e);
    }
    p = o->vec->begin;
    e = o->vec->end;
    for (; p != e; p++) {
        fn_824C97F0(*(int *)(p->obj + 0x28), "BallInPlay");
    }
    fn_8228E658(&o->f0c, &sp);
    ow = o->owner;
    fn_823748D0(ow, fn_82365BD8(tmp, &sp));
    if (sp.rep != 0) {
        fn_822315A0(sp.rep);
    }
}
