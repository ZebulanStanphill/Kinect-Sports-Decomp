struct Alloc_82CF7CE0;

typedef struct AVT_82CF7CE0 {
    int pad0;
    void *(*alloc)(struct Alloc_82CF7CE0 *self, int size);
} AVT_82CF7CE0;

typedef struct Alloc_82CF7CE0 {
    AVT_82CF7CE0 *vt;
} Alloc_82CF7CE0;

typedef struct Node_82CF7CE0 {
    int a;
    int b;
    int c;
} Node_82CF7CE0;

typedef struct Obj_82CF7CE0 {
    int f0;
    unsigned f4;
    char pad8[0xc];
    Alloc_82CF7CE0 *f14;
    char pad18[0x1c];
    int f34;
    Alloc_82CF7CE0 *f38;
    int f3c;
    int f40;
    Node_82CF7CE0 *f44;
    int f48;
} Obj_82CF7CE0;

extern unsigned lbl_8323B50C;
extern unsigned fn_82D00DD8(void);
extern void fn_82CE3E48(unsigned a);
extern void fn_82CE3E28(unsigned a);

void fn_82CF7CE0(Obj_82CF7CE0 *p, int a, Alloc_82CF7CE0 *al, int c, int d)
{
    unsigned v;
    Node_82CF7CE0 *n;
    Node_82CF7CE0 *r;

    p->f34 = a;
    p->f38 = al;
    p->f3c = c;
    p->f40 = d;
    p->f48 = 0;
    if (lbl_8323B50C == 0) {
        v = fn_82D00DD8();
        if (lbl_8323B50C != 0)
            fn_82CE3E48(lbl_8323B50C);
        lbl_8323B50C = v;
    }
    p->f4 = lbl_8323B50C;
    fn_82CE3E28(p->f4);
    n = al->vt->alloc(al, 0xc);
    if (n != 0) {
        n->a = 0;
        n->b = 0;
        n->c = -1;
        r = n;
    } else {
        r = 0;
    }
    p->f44 = r;
    p->f14 = al;
}
