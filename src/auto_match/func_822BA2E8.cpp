#include "stdext/xmemory.h"

typedef __declspec(passinreg) struct __declspec(intrin_type) __declspec(align(16)) __vector4 {
    union {
        float f[4];
        unsigned int u[4];
    };
} __vector4;

extern "C" {
void *fn_82A1EFC0(void *, int, unsigned int);
extern float lbl_821CC160;
extern __vector4 lbl_82196750;
extern char lbl_821ACB04[];
extern char lbl_821ACDFC[];
extern char lbl_82192878[];
void fn_822B54F8(void *, const void *);
void fn_822B8560();
void *fn_8251F720(void *, int);
unsigned int fn_8251FBA8(void *);
}

struct Functor {
    void (*fn)();
    void *obj;
    unsigned int pad[2];
};

struct Impl {
    void *vt;
    Functor f;
};

struct Callback {
    char data[16];
    Impl *p;
};

struct Engine;
extern "C" void *fn_8234E6D8(void *, Callback *, Engine *, void *);

struct Owner {
    char pad[0x8c0];
    Engine *engine;
};

struct Cfg {
    char pad[0x4c];
    int v4c;
    int pad50;
    char a54[4];
    char a58[4];
    char a5c[4];
};

struct Elem {
    int z0;
    float a, b, c;
    int z1;
    int pad[3];
    __vector4 v1;
    __vector4 v2;
};

struct Obj {
    void *vtbl;
    char pad04[0x10];
    Owner *owner;
    char pad18[0x100];
    int v118;
    char pad11c[0x84];
    Elem e[2];
    int v220;
    int v224;
    int v228;
    int v22c;
    int v230;
    int v234;
    int v238;
    int v23c;
    int v240;
    char pad244[0xc];
    __vector4 v250;
    char pad260[0x10];
    __vector4 v270;
    int v280, v284, v288, v28c, v290, v294, v298, v29c, v2a0;
    char pad2a4[0xc];
    char m2b0[0x40];
    char m2f0[0x20];
    int v310;
    int pad314;
    char sub318[0x70];
    int v388;
    int v38c;
    int v390;
    int v394;
    int v398;
    char pad39c[4];
    __vector4 v3a0, v3b0, v3c0, v3d0;
};

extern "C" Obj *fn_822BA2E8(Obj *self, const Cfg *cfg)
{
    fn_822B54F8(self, cfg);
    Functor f;
    int tmp = self->v118;
    f.fn = fn_822B8560;
    f.obj = (void *)tmp;
    self->vtbl = lbl_821ACB04;
    self->v220 = cfg->v4c;
    __vector4 u1;
    self->v250 = u1;
    self->v224 = 0;
    self->v228 = 0;
    self->v22c = 0;
    self->v230 = 0;
    self->v234 = 10000;
    self->v238 = 0;
    self->v23c = 0;
    self->v240 = 0;
    self->v270 = lbl_82196750;
    self->v280 = 0;
    self->v284 = 0;
    self->v288 = 0;
    self->v28c = 2;
    self->v290 = 0;
    self->v294 = 0;
    self->v298 = 0;
    self->v29c = 8;
    self->v2a0 = 0;
    Engine *engine = ((Owner *)(*(Owner **)((char *)self + 0x14)))->engine;
    self->v310 = tmp;
    Callback cb;
    Impl *p = std::_Allocate(1, (Impl *)0);
    cb.p = p;
    p->vt = lbl_821ACDFC;
    p->f = f;
    fn_8234E6D8(self->sub318, &cb, engine, lbl_82192878 + 8);
    self->v38c = 0;
    self->v388 = 0x10;
    self->v390 = 0xb;
    self->v394 = 0;
    self->v398 = 0;
    if (*(int *)cfg->a54 != 0) {
        void *r = fn_8251F720((void *)cfg->a54, 0);
        self->v224 = (int)r;
        self->v228 = fn_8251FBA8(r) / 0xd4;
    }
    self->v22c = (int)fn_8251F720((void *)cfg->a58, 0);
    self->v230 = (int)fn_8251F720((void *)cfg->a5c, 0);
    __vector4 u2;
    for (int i = 0; i < 2; i++) {
        Elem *e = &self->e[i];
        e->a = lbl_821CC160;
        e->b = lbl_821CC160;
        e->c = lbl_821CC160;
        e->z0 = 0;
        e->z1 = 0;
        e->v1 = u2;
        e->v2 = lbl_82196750;
    }
    self->v3a0 = u2;
    self->v3b0 = u2;
    self->v3c0 = u2;
    self->v3d0 = u2;
    fn_82A1EFC0(self->m2b0, 0, 0x40);
    fn_82A1EFC0(self->m2f0, 0, 0x20);
    return self;
}
