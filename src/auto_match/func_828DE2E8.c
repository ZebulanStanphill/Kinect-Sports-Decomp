typedef struct Obj4_828DE2E8 {
    char pad[0x38];
    unsigned int f38;
} Obj4_828DE2E8;

typedef struct A_828DE2E8 {
    int p0, p4;
    int id8;
} A_828DE2E8;

typedef struct B_828DE2E8 {
    int p0;
    int f4;
} B_828DE2E8;

typedef struct El_828DE2E8 {
    A_828DE2E8 *a;
    int pad4;
    void *b;
    int padc;
} El_828DE2E8;

typedef struct Vec_828DE2E8 {
    El_828DE2E8 *first;
    El_828DE2E8 *last;
    El_828DE2E8 *end;
    int padc;
} Vec_828DE2E8;

typedef struct Msg_828DE2E8 {
    char pad[0x80];
    unsigned __int64 f80;
    unsigned int f88;
    unsigned int f8c;
    char f90[8];
    char f98[16];
    char fa8[0x24];
    char pad_cc[0xd0 - 0xa8 - 0x24];
    Vec_828DE2E8 v1;
    Vec_828DE2E8 v2;
    char sub[1];
} Msg_828DE2E8;

extern void *fn_8288A398(void);
extern void fn_8223C478(void *, int, int);
extern void fn_828E9DB8(void *, unsigned int, int);
extern void fn_828E9F18(void *, unsigned __int64, int);
extern void fn_828EA2D8(void *, void *, int);
extern void fn_828BB820(void *, void *);
extern void fn_828AC880(void *, void *);

static __forceinline void Put(void *w, unsigned int v, int n)
{
    fn_8223C478(w, n, 0);
    fn_828E9DB8(w, v, n);
}

static __forceinline void Put64(void *w, unsigned __int64 v, int n)
{
    fn_8223C478(w, n, 0);
    fn_828E9F18(w, v, n);
}

static __forceinline unsigned int Size(const Vec_828DE2E8 *v)
{
    return v->last - v->first;
}

void fn_828DE2E8(Msg_828DE2E8 *m, void *w)
{
    El_828DE2E8 *e;
    Obj4_828DE2E8 *p = (Obj4_828DE2E8 *)fn_8288A398();
    Put(w, p->f38, 0x20);
    Put64(w, m->f80, 0x40);
    Put(w, m->f88, 8);
    Put(w, m->f8c, 8);
    fn_8223C478(w, 0x40, 0);
    fn_828EA2D8(w, m->f90, 8);
    fn_8223C478(w, 0x80, 0);
    fn_828EA2D8(w, m->f98, 0x10);
    fn_8223C478(w, 0x120, 0);
    fn_828EA2D8(w, m->fa8, 0x24);
    Put(w, Size(&m->v1), 0x20);
    for (e = m->v1.first; e != m->v1.last; e++) {
        Put(w, e->a->id8, 0x20);
        Put(w, ((B_828DE2E8 *)e->b)->f4, 0x20);
    }
    Put(w, Size(&m->v2), 0x20);
    for (e = m->v2.first; e != m->v2.last; e++) {
        Put(w, e->a->id8, 0x20);
        fn_828BB820(e->b, w);
    }
    fn_828AC880(m->sub, w);
}
