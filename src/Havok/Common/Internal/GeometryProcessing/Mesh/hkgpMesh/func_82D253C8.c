typedef struct Set_82D253C8 {
    int a;
    int b;
    int c;
} Set_82D253C8;

typedef struct Node_82D253C8 {
    struct Node_82D253C8 *next;
} Node_82D253C8;

typedef struct Entry_82D253C8 {
    int pad0;
    int pad4;
    unsigned int a[3];
    unsigned int t[3];
} Entry_82D253C8;

typedef struct Ctx_82D253C8 {
    int pad[4];
    int x10;
} Ctx_82D253C8;

struct Obj_82D253C8;
typedef struct VT_82D253C8 {
    void (*dtor)(struct Obj_82D253C8 *, int);
} VT_82D253C8;

typedef struct Obj_82D253C8 {
    VT_82D253C8 *vt;
} Obj_82D253C8;

extern Ctx_82D253C8 *fn_82CE5410(void);
extern void fn_82CEAB00(Set_82D253C8 *s, int ctx, int z);
extern int fn_82D2D320(int tbl, Node_82D253C8 *n);
extern Entry_82D253C8 *fn_82D2D400(int tbl, Node_82D253C8 *n);
extern void fn_82CEA160(Set_82D253C8 *s, int ctx, unsigned int key, unsigned int val);
extern unsigned int fn_82CEA280(Set_82D253C8 *s, unsigned int key, int z);
extern void fn_82CEAAA0(Set_82D253C8 *s, unsigned int key);
extern void fn_82CEA4B8(Set_82D253C8 *s, int ctx);
extern void fn_82BA02A8(Set_82D253C8 *s);

void fn_82D253C8(int param_1, int param_2)
{
    Set_82D253C8 A;
    Set_82D253C8 B;
    Node_82D253C8 *n;
    Entry_82D253C8 *e;
    Obj_82D253C8 *o;
    Ctx_82D253C8 *c;
    int i;
    int j;

    A.a = 0;
    A.b = 0;
    A.c = -1;
    c = fn_82CE5410();
    fn_82CEAB00(&A, c->x10, 0);
    B.a = 0;
    B.b = 0;
    B.c = -1;
    c = fn_82CE5410();
    fn_82CEAB00(&B, c->x10, 0);

    for (n = *(Node_82D253C8 **)(param_2 + 0x14); n != 0; n = n->next) {
        int r = fn_82D2D320(param_1 + 8, n);
        c = fn_82CE5410();
        fn_82CEA160(&A, c->x10, (unsigned int)n, r);
    }

    for (n = *(Node_82D253C8 **)(param_2 + 0x2c); n != 0; n = n->next) {
        e = fn_82D2D400(param_1 + 0x20, n);
        for (i = 0; i < 3; i++) {
            e->a[i] = fn_82CEA280(&A, e->a[i], 0);
        }
        for (j = 0; j < 3; j++) {
            unsigned int v = e->t[j];
            if ((v & ~3u) != 0) {
                unsigned int r = fn_82CEA280(&B, (v & 3) + (v & ~3u), 0);
                unsigned int p = r & ~3u;
                unsigned int tag = r & 3;
                if (p != 0) {
                    fn_82CEAAA0(&B, (unsigned int)n + j);
                    e->t[j] = tag + p;
                    ((unsigned int *)p)[tag + 5] = (unsigned int)e + j;
                } else {
                    c = fn_82CE5410();
                    fn_82CEA160(&B, c->x10, (unsigned int)n + j,
                                (unsigned int)e + j);
                }
            }
        }
    }

    o = *(Obj_82D253C8 **)(param_1 + 0x7b8);
    if (o != 0) {
        o->vt->dtor(o, 1);
    }
    *(int *)(param_1 + 0x7b8) = 0;
    c = fn_82CE5410();
    fn_82CEA4B8(&B, c->x10);
    fn_82BA02A8(&B);
    c = fn_82CE5410();
    fn_82CEA4B8(&A, c->x10);
    fn_82BA02A8(&A);
}
