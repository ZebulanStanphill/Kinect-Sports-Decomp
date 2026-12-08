#include "stdext/exception.h"
#include "stdext/xmemory.h"
inline void *operator new(unsigned int, void *p) throw() { return p; }

typedef __declspec(passinreg) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" __vector4 __VMXGetReg(int);
#pragma intrinsic(__VMXGetReg)

struct Val {
    int a;
    void *b;
    Val(int x, void *y) : a(x), b(y) {}
};
struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Val val;
    char color;
    char isnil;
};
struct PairIb {
    Node *it;
    bool ok;
};
struct Tree {
    int comp;
    Node *head;
    unsigned int size;
};

struct Src { char b[0x100]; };
#define SRC(T, off) (*(T *)((char *)src + (off)))
struct String { int d[7]; };

struct Obj54 {
    float x[8];
    float y[4];
    int z[9];
};

struct Self {
    int w0;
    int w4, w8, wc, w10;
    void *objs[2];
    void *w1c;
    int w20, w24;
    float f28;
    int w2c;
    float f30;
    Tree tree;
    int pad40;
    void *w44;
    void *w48;
    void *w4c;
    int w50, w54, w58, w5c, w60, w64, w68, w6c;
    int w70, w74, w78, w7c, w80, w84, w88, w8c;
    float f90, f94;
    int w98, w9c;
    int wa0, wa4;
    int wa8, wac, wb0, wb4;
    String sb8;
    int wd4, wd8, wdc, we0;
    void *we4;
    int we8;
    Obj54 *wec;
    __vector4 vf0;
    __vector4 v100;
    void *w110;
    int w114;
    int w118;
};

extern "C" {
int fn_8251F720(void *, int);
void *fn_8265C9E0(unsigned int);
void *fn_8249DA90(void *);
void fn_82266D28(void *, int);
void fn_82230110(void *, void *);
void *fn_82528B78(void *, void *, const char *);
Node *fn_83062700(Tree *);
void fn_824A0AD8(PairIb *, Tree *, Node *);
void *fn_8249F8C0(void *, void *, void *);
void fn_824A0038(void *, int, int);
void fn_8249D008(__vector4 *, void *, int);
void *fn_8266EC60(void);
void *fn_8266ECF0(void *, void *, void *, int, int, int, int, int);
void fn_823F2E20(void *, void *);
void fn_822315A0(void *);
void fn_82528BF8(void *, const char *, void *, int, int, int);
void fn_82273CD8(void *, int);
void fn_82273C88(void *);
void fn_82672C20(void *, const char *, void *, int);
extern void *lbl_821BF0C0[];
extern void *lbl_821BF15C[];
extern void *lbl_821BF170[];
extern void *lbl_821BF0D4[];
extern float lbl_82193AD8[];
extern float lbl_821CC160;
extern float lbl_821954B0[];
extern float lbl_821CA45C[];
}

static __forceinline void **InitV(void **p, void **v) { *p = (void *)v; return p; }

static __forceinline void Insert(Tree *t, int key, void *obj)
{
    Node *n = fn_83062700(t);
    ::new ((void *)&n->val) Val(key, obj);
    PairIb r;
    fn_824A0AD8(&r, t, n);
}

extern "C" Self *fn_8249A540(Self *self, Src *src)
{
    self->w0 = fn_8251F720((char *)src + 0x60, 0);
    self->w4 = 0;
    self->w8 = 0;
    self->wc = 0;
    self->w10 = 0;
    {
        void *mem = fn_8265C9E0(0x130);
        self->w1c = mem ? fn_8249DA90(mem) : 0;
    }
    self->w20 = 0;
    self->w24 = 0;
    self->w2c = 0;
    Tree *t = &self->tree;
    float fc = lbl_821CC160;
    float fa = lbl_82193AD8[-0x13a4 / 4];
    self->f28 = fa;
    self->f30 = fc;
    t->size = 0;
    {
        Node *h = std::_Allocate(1, (Node *)0);
        t->head = h;
        h->left = h;
        t->head->parent = t->head;
        t->head->right = t->head;
        t->head->color = 1;
        t->head->isnil = 1;
    }
    int *wa0p = &self->wa0;
    self->f90 = lbl_821CC160;
    self->f94 = lbl_821CC160;
    self->w50 = 0;
    self->w54 = 0;
    self->w58 = 0;
    self->w5c = 0x26;
    self->w60 = 0x26;
    self->w64 = 0x26;
    self->w68 = 0x28;
    self->w6c = 0xfa5;
    self->w70 = 0;
    self->w74 = 0;
    self->w78 = 0;
    self->w7c = 0;
    self->w80 = 0;
    self->w84 = 0;
    self->w88 = 0;
    self->w8c = 0;
    self->w98 = 0;
    self->w9c = 0;
    wa0p[0] = 0;
    wa0p[1] = 0;
    fn_82266D28(wa0p, 0);
    self->wa8 = SRC(int, 0x50);
    self->wac = 0;
    self->wb0 = 0;
    self->wb4 = 0;
    fn_82230110(&self->sb8, (char *)src + 0x1c);
    self->wd4 = SRC(int, 0x3c);
    self->wd8 = SRC(int, 0x40);
    self->wdc = SRC(int, 4);
    self->we0 = SRC(int, 0);
    {
        void *mem = fn_8265C9E0(0x24);
        self->we4 = mem ? fn_82528B78(mem, (char *)src + 0x4c, "oobe") : 0;
    }
    self->we8 = 1;
    {
        float *m = (float *)fn_8265C9E0(0x54);
        float *p;
        if (m) {
            float f8 = lbl_821CA45C[1];
            float f7 = lbl_821954B0[0x130 / 4];
            float f6 = lbl_821954B0[0x12c / 4];
            float f5 = lbl_82193AD8[0x28 / 4];
            float f4 = lbl_82193AD8[-0x1fe8 / 4];
            float f3 = lbl_82193AD8[-0x2304 / 4];
            float f2 = lbl_82193AD8[-0x2324 / 4];
            m[0] = fa;
            m[1] = f6;
            m[2] = f8;
            m[3] = f7;
            m[7] = f7;
            m[4] = f4;
            m[5] = f6;
            m[6] = f5;
            p = m;
            m[12] = 0.0f;
            m[13] = 0.0f;
            m[14] = 0.0f;
            m[9] = m[1] - f2;
            m[8] = m[0] - f3;
            m[16] = 0.0f;
            m[10] = m[2] + f3;
            m[17] = 0.0f;
            m[11] = m[3] + f2;
            m[18] = 0.0f;
            m[20] = 0.0f;
        } else
            p = 0;
        self->wec = (Obj54 *)p;
    }
    self->vf0 = __VMXGetReg(77);
    self->v100 = __VMXGetReg(77);
    {
        int *m = (int *)fn_8265C9E0(0x38);
        int *p;
        if (m) {
            m[0] = 0;
            p = m;
            m[1] = 0; m[2] = 0; m[4] = 0; m[5] = 0; m[6] = 0;
            m[8] = 0; m[9] = 0; m[10] = 0; m[11] = 0; m[12] = 1; m[13] = 0;
        } else
            p = 0;
        self->w110 = p;
    }
    self->w118 = 0;
    self->w114 = -1;
    {
        void **m = (void **)fn_8265C9E0(4);
        void **o = m ? InitV(m, lbl_821BF0C0) : 0;
        Insert(t, 4, o);
    }
    {
        void **m = (void **)fn_8265C9E0(4);
        void **o = m ? InitV(m, lbl_821BF15C) : 0;
        Insert(t, 0x10, o);
    }
    {
        int *m = (int *)fn_8265C9E0(0x20);
        int *o;
        if (m) {
            m[0] = (int)lbl_821BF170;
            m[1] = (int)self->we4;
            m[6] = SRC(int, 0x58);
            m[7] = SRC(int, 0x5c);
            for (int i = 0; i < 2; i++) { m[2 + i * 2] = 0; m[3 + i * 2] = 0; }
            o = m;
        } else
            o = 0;
        self->w44 = o;
        Insert(t, 2, o);
    }
    {
        void *o = fn_8265C9E0(0x98);
        void *r = o ? fn_8249F8C0(o, (char *)src + 0x54, self->we4) : 0;
        self->w48 = r;
        fn_824A0038(r, 1, ((int *)self->w0)[6]);
        fn_824A0038(self->w48, 2, ((int *)self->w0)[7]);
        fn_824A0038(self->w48, 3, ((int *)self->w0)[5]);
        fn_824A0038(self->w48, 4, ((int *)self->w0)[4]);
        void *o2 = self->w48;
        Insert(t, 8, o2);
    }
    {
        int *m = (int *)fn_8265C9E0(0x20);
        int *o;
        if (m) {
            m[0] = (int)lbl_821BF0D4;
            m[1] = SRC(int, 8);
            m[6] = 0;
            m[7] = 0;
            for (int i = 0; i < 2; i++) { m[2 + i * 2] = 0; ((float *)m)[3 + i * 2] = lbl_821CC160; }
            o = m;
        } else
            o = 0;
        self->w4c = o;
        Insert(t, 0x20, o);
    }
    {
        for (int i = 0; i < 2; i++) {
            __vector4 v;
            fn_8249D008(&v, self->wec, i);
            int *o = (int *)fn_8265C9E0(0x40);
            if (o) {
                o[0] = i; o[8] = -1; o[9] = 0;
                *(__vector4 *)&o[4] = v;
                o[10] = 0; o[11] = 0; o[12] = 0;
            }
            self->objs[i] = o;
        }
    }
    if (*wa0p == 0) {
        wchar_t buf[0x100];
        int tmp[3];
        void *r = fn_8266ECF0(tmp, fn_8266EC60(), &self->wa8, 4, 0, -1, 0, 0x18280143);
        fn_823F2E20(wa0p, r);
        if (tmp[1] != 0) fn_822315A0(0);
        fn_82528BF8(self->we4, "identifying2", buf, 0x100, 0, 0);
        int u[3];
        u[0] = 0; u[1] = 0;
        fn_82273CD8(u, 5);
        u[2] = (int)buf;
        fn_82672C20((void *)*wa0p, "_root.setText", u, 1);
        fn_82273C88(u);
    }
    return self;
}
