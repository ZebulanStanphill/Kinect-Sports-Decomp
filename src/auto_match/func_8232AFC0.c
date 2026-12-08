typedef struct {
    void *px;
    int *rep;
} SP_8232AFC0;

typedef __declspec(align(8)) struct {
    int v[2];
} End_8232AFC0;

typedef struct {
    char pad0[0xc];
    char map[0x104];
    void *px110;
    int *rep114;
    void *px118;
    int *rep11c;
    char pad120[0x140 - 0x120];
    int f140;
} Obj_8232AFC0;

extern SP_8232AFC0 *fn_8232B500(SP_8232AFC0 *, void *, int *);
extern void fn_822315A0(void *);

void fn_8232AFC0(Obj_8232AFC0 *o, int key0)
{
    int key = key0;
    SP_8232AFC0 t0;
    SP_8232AFC0 t1;
    End_8232AFC0 e;
    SP_8232AFC0 *r;
    void *a;
    int *b;
    int *old;

    r = fn_8232B500(&t0, o->map, &key);
    a = 0;
    b = 0;
    if ((SP_8232AFC0 *)&e != r) {
        {
            int **pr = &r->rep;
            void **pp = &r->px;
            b = *pr;
            *pr = 0;
            a = *pp;
            *pp = 0;
        }
    }
    old = o->rep114;
    o->rep114 = b;
    o->px110 = a;
    if (old != 0)
        fn_822315A0(old);
    if (t0.rep != 0)
        fn_822315A0(t0.rep);

    r = fn_8232B500(&t1, o->map, &key);
    a = 0;
    b = 0;
    if ((SP_8232AFC0 *)&e != r) {
        {
            int **pr = &r->rep;
            void **pp = &r->px;
            b = *pr;
            *pr = 0;
            a = *pp;
            *pp = 0;
        }
    }
    old = o->rep11c;
    o->rep11c = b;
    o->px118 = a;
    if (old != 0)
        fn_822315A0(old);
    if (t1.rep != 0)
        fn_822315A0(t1.rep);
    o->f140 = key0;
}
