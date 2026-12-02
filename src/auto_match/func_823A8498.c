typedef struct {
    int first;
    int *second;
} Pair_823A8498;

typedef struct {
    char pad[0x10];
    void (*f10)(void *, int, void *);
} VT_823A8498;

typedef struct {
    VT_823A8498 *vt;
} If_823A8498;

typedef struct {
    char pad0[0x38];
    char f38[0x10];
    void *f48;
    char pad4c[0x68 - 0x4c];
    If_823A8498 *i68;
    char pad6c[4];
    If_823A8498 *i70;
    char pad74[4];
    If_823A8498 *i78;
    char pad7c[4];
    If_823A8498 *i80;
} Obj_823A8498;

extern void fn_822315A0(int *);
extern void fn_822419F8(void *, int, void *);
extern void fn_822D79D8(Pair_823A8498 *, int);
extern int fn_822D7FE0(void *);
extern void *fn_8265C9E0(int);
extern void fn_828E2B28(void *, Pair_823A8498 *);
extern void fn_828E9D40(int);
extern void fn_828E9D90(int);

void fn_823A8498(Obj_823A8498 *o, int a, int b, float x, int c)
{
    void *mem;
    int r;
    Pair_823A8498 p;

    mem = fn_8265C9E0(0x28);
    if (mem != 0) {
        r = fn_822D7FE0(mem);
    } else {
        r = 0;
    }
    p.first = 0;
    p.second = 0;
    fn_822D79D8(&p, r);
    o->i68->vt->f10(o->i68, p.first, &a);
    o->i70->vt->f10(o->i70, p.first, &b);
    o->i78->vt->f10(o->i78, p.first, &x);
    o->i80->vt->f10(o->i80, p.first, &c);
    if (o->f48 != 0) {
        fn_828E9D90(p.first);
        fn_828E9D40(p.first);
        fn_822419F8(o, p.first, o->f38);
    }
    fn_828E2B28(o, &p);
    if (p.second != 0) {
        fn_822315A0(p.second);
    }
}
