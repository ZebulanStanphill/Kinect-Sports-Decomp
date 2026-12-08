extern void fn_822315A0(int);
extern int *fn_8229AE10(void *, int);
extern void fn_822ABA88(int, int);
extern void fn_822B67F8(void);
extern int fn_822B98A8(void);
extern void fn_82436240(int, unsigned, int, int);
extern void fn_82672C20(int, const char *, int, int);

typedef struct { int begin; int end; } Vec_8244FF78;
typedef struct {
    char pad[0xb8];
    unsigned base;
    char pad2[0xc8 - 0xbc];
    Vec_8244FF78 vec;
} Inner_8244FF78;
typedef struct {
    char pad[0x40];
    int **h40;
    Inner_8244FF78 *h44;
} Obj_8244FF78;

void fn_8244FF78(Obj_8244FF78 *p)
{
    unsigned i;
    unsigned off;
    int *e;
    unsigned q;
    unsigned idx;
    int obj;
    int *t;
    Vec_8244FF78 *v;
    struct { int pad; int rep; } tmp;

    i = 0;
    off = 0;
    do {
        v = &p->h44->vec;
        if (i >= (unsigned)((v->end - v->begin) >> 3)) {
            break;
        }
        e = *(int **)(**(int **)(*p->h40 + 2) + *(int *)(off + v->begin) * 4);
        fn_822ABA88(*(int *)(e[4] * 4 + *e), 0);
        i++;
        idx = *(unsigned *)(p->h44->vec.begin + off);
        q = idx * 0x18 + p->h44->base;
        fn_822B67F8();
        fn_82436240((int)p, i, q + 0x14, fn_822B98A8());
        off += 8;
    } while (off < 0x18);
    obj = *(int *)(*p->h40 + 0xa0 / 4);
    if (obj == 0 || *(unsigned *)(obj + 0x40) != 1) {
        obj = *(int *)(*p->h40 + 0xd4 / 4);
        if (*(int *)(obj + 0x34) == 0) {
            t = fn_8229AE10(&tmp, obj);
            fn_82672C20(*t, "_root.mc_topscorePanel.show", 0, 0);
            if ((unsigned)tmp.rep != 0) {
                fn_822315A0(tmp.rep);
            }
            *(int *)(obj + 0x34) = 1;
        }
    }
}
