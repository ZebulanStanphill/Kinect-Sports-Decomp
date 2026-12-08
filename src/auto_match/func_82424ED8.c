typedef struct Elem_82424ED8 {
    int pad0;
    int f4;
    char pad8[0x28];
    int f30;
    char pad34[0x1ac - 0x34];
} Elem_82424ED8;

typedef struct Inner_82424ED8 {
    char pad0[8];
    Elem_82424ED8 *begin;
    Elem_82424ED8 *end;
    char pad10[0x2e4 - 0x10];
    float f2e4;
    char pad2e8[0x408 - 0x2e8];
    int f408;
} Inner_82424ED8;

typedef struct Outer_82424ED8 {
    char pad0[0x2b20];
    Inner_82424ED8 *cur;
} Outer_82424ED8;

struct Obj_82424ED8;

typedef struct Vtbl_82424ED8 {
    void *s0;
    int (*f4)(struct Obj_82424ED8 *);
} Vtbl_82424ED8;

typedef struct Obj_82424ED8 {
    Vtbl_82424ED8 *vt;
    Inner_82424ED8 *a;
    Outer_82424ED8 *b;
} Obj_82424ED8;

extern char *fn_8225F160(void);
extern void fn_822622E8(int a, int b, int c, unsigned char d, int e0, int e1,
                        int e2, int e3, float f);

void fn_82424ED8(Obj_82424ED8 *p)
{
    Inner_82424ED8 *a;
    Elem_82424ED8 *e;
    unsigned int n;
    int v3;
    int v2;
    int v1;
    int v0;
    unsigned char flag;
    float f;
    int t3;
    int t4;
    int t5;

    a = p->a;
    if (a == p->b->cur) {
        e = a->begin;
        n = (unsigned int)(a->end - e);
        if (n > 3) {
            v3 = e[3].f30;
        } else {
            v3 = 0;
        }
        if (n > 2) {
            v2 = e[2].f30;
        } else {
            v2 = 0;
        }
        if (n > 1) {
            v1 = e[1].f30;
        } else {
            v1 = 0;
        }
        if (n != 0) {
            v0 = e[0].f30;
        } else {
            v0 = 0;
        }
        if (n > 1) {
            flag = e[1].f4 == 0;
        } else {
            flag = 0;
        }
        f = a->f2e4;
        t3 = *(int *)(fn_8225F160() + 0x14);
        t4 = p->a->f408;
        t5 = p->vt->f4(p);
        fn_822622E8(t4, t5, t3, flag, v0, v1, v2, v3, f);
    }
}
