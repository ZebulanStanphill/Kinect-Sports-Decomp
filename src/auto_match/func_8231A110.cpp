#include "stdext/xmemory.h"

typedef __declspec(passinreg) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;

extern "C" __vector4 __VMXGetReg(int);
#pragma intrinsic(__VMXGetReg)

struct Str_8231A110 {
    char buf[16];
    unsigned int size;
    unsigned int res;
};

struct Shot_8231A110 {
    Str_8231A110 name;
    int p18;
    float f1c;
    float f20;
    int pad[3];
};

struct Pmf_8231A110 {
    void *fn;
    int adj;
};

struct Functor_8231A110 {
    Pmf_8231A110 pmf;
    void *obj;
    int pad[3];
};

struct Function_8231A110 {
    __int64 space[2];
    void *impl;
};

struct Impl_8231A110 {
    void *vtbl;
    int pad;
    Functor_8231A110 f;
};

struct Holder_8231A110 {
    void *vtbl;
    Function_8231A110 f;
};

struct Ref_8231A110 {
    void *vtbl;
};

struct Node70_8231A110 {
    void *vtbl;
    int p4[3];
    Ref_8231A110 *r;
    float f14;
    char pad[0x70 - 0x18];
};

struct Mgr_8231A110 {
    char pad[0x24];
    int x24;
};

struct Parent_8231A110 {
    char pad[0x114];
    int f114;
    Mgr_8231A110 *mgr;
};

struct Self_8231A110 {
    void *vtbl;
    int n;
    int f8;
    Parent_8231A110 *parent;
    int a;
    int pad14[3];
    Shot_8231A110 shot[13];
    int p290;
    Node70_8231A110 *node;
    int pad298[2];
    unsigned char b2a0, b2a1, b2a2, b2a3;
    int w2a4;
    int p2a8;
    int w2ac;
    int w2b0;
    char pad2b4[0x2d1 - 0x2b4];
    unsigned char b2d1;
    char pad2d2[2];
    int w2d4;
    char pad2d8[0x2e8 - 0x2d8];
    Holder_8231A110 cb;
    char pad304[4];
    float f30c;
    __vector4 v310;
    int w320;
};

extern "C" {
void *memcpy(void *, const void *, unsigned int);
void fn_82230300(Str_8231A110 *, int, int);
void fn_82230360(Str_8231A110 *, const char *, unsigned int);
void *fn_82560010(int, const char *);
void *fn_8251F720(void *, int);
void fn_8251FA58(void *);
void fn_822C4718(Parent_8231A110 *, void *, int, float, __vector4, float *, float *);
void fn_82511668(Holder_8231A110 *, Function_8231A110 *);
void *fn_8265C9E0(unsigned int);
void fn_8231DE48();
extern void *lbl_821AF948[];
extern void *lbl_821AF968[];
extern void *lbl_821C0F1C[];
extern void *lbl_821C0F10[];
extern void *lbl_821C2424[];
extern float lbl_82191EA0[];
}

static __forceinline bool IsSet_8231A110(unsigned int *p)
{
    return *p != 0;
}

extern "C" Self_8231A110 *fn_8231A110(Self_8231A110 *self, Parent_8231A110 *parent, int a)
{
    int n;
    Shot_8231A110 *s;
    int i;
    float f;
    Node70_8231A110 *node;
    self->f8 = parent->f114;
    self->a = a;
    self->parent = parent;
    self->n = 0x14;
    self->vtbl = lbl_821AF948;
    s = self->shot;
    n = 12;
    do {
        fn_82230300(&s->name, 0, 0);
        s++;
    } while (--n >= 0);
    self->b2a0 = 0;
    self->b2a1 = 0;
    self->b2a2 = 0;
    self->b2a3 = 0;
    self->w2a4 = 0;
    self->w2ac = 0;
    self->w2b0 = 0;
    self->b2d1 = 0;
    self->w2d4 = 0;
    Holder_8231A110 *cb = &self->cb;
    cb->vtbl = lbl_821C2424;
    {
        Function_8231A110 *function = &cb->f;

        function->impl = 0;
    }
    self->f30c = 0.0f;
    self->v310 = __VMXGetReg(77);
    self->w320 = 0;
    {
        void *mem = fn_8265C9E0(0x70);
        if (mem != 0) {
            node = (Node70_8231A110 *)mem;
            node->f14 = 0.0f;
            node->vtbl = lbl_821C0F1C;
            void *m2 = fn_8265C9E0(4);
            Ref_8231A110 *r;
            if (m2 != 0) {
                r = (Ref_8231A110 *)m2;
                r->vtbl = lbl_821C0F10;
            } else
                r = 0;
            node->r = r;
        } else
            node = 0;
    }
    self->node = node;
    fn_82230360(&self->shot[0].name, "shot_gentleleft", 0xf);
    fn_82230360(&self->shot[1].name, "shot_gentleforward", 0x12);
    fn_82230360(&self->shot[2].name, "shot_gentleright", 0x10);
    fn_82230360(&self->shot[3].name, "shot_left", 9);
    fn_82230360(&self->shot[4].name, "shot_forward", 0xc);
    fn_82230360(&self->shot[5].name, "shot_right", 10);
    fn_82230360(&self->shot[6].name, "shot_forward_power", 0x12);
    fn_82230360(&self->shot[7].name, "penalty_leftgentle", 0x12);
    fn_82230360(&self->shot[8].name, "penalty_straightgentle", 0x16);
    fn_82230360(&self->shot[9].name, "penalty_rightgentle", 0x13);
    fn_82230360(&self->shot[10].name, "penalty_leftpower", 0x11);
    fn_82230360(&self->shot[11].name, "penalty_straightpower", 0x15);
    fn_82230360(&self->shot[12].name, "penalty_rightpower", 0x12);
    s = self->shot;
    i = 0;
    do {
        Mgr_8231A110 *m = self->parent->mgr;
        const char *name = s->name.res >= 0x10 ? *(const char **)s : s->name.buf;
        char *r = (char *)fn_82560010(m->x24, name);
        unsigned int *x = (unsigned int *)(r + 0x44);
        int ok = 0;
        if (x != 0)
            ok = IsSet_8231A110(x);
        if (ok == 0) {
            self->shot[i].f1c = lbl_82191EA0[0x128 / 4];
            break;
        }
        unsigned short *u = (unsigned short *)fn_8251F720(x, 0);
        unsigned short *p = u;
        unsigned short t = p[6];
        while (t != 0) {
            if (t == 0x14)
                goto found;
            p = (unsigned short *)((char *)p + p[0]);
            t = p[6];
        }
        p = 0;
    found:
        fn_822C4718(self->parent, r + 0x40, 0x21, *(float *)(p + 2), __VMXGetReg(77), &s->f20, &s->f1c);
        fn_8251FA58(u);
        i++;
        s++;
    } while (i < 13);
    Impl_8231A110 *impl;
    {
        Pmf_8231A110 pm;
        pm.fn = (void *)fn_8231DE48;
        pm.adj = 0;
        Functor_8231A110 bd;
        bd.pmf = pm;
        bd.obj = self;
        impl = std::_Allocate(1, (Impl_8231A110 *)0);
        impl->vtbl = lbl_821AF968;
        impl->f = bd;
    }
    {
        Function_8231A110 fn;
        fn.impl = impl;
        fn_82511668(cb, &fn);
    }
    return self;
}
