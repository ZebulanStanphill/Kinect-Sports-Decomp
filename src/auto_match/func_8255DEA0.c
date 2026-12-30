#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8255DEA0 {
    __vector4 r[4];
} Matrix_8255DEA0;

typedef struct Sub_8255DEA0 {
    char pad00[0x44];
    int slot;
} Sub_8255DEA0;

typedef struct Self_8255DEA0 {
    char pad00[0x4c];
    Sub_8255DEA0 *sub;
    char pad50[0xf0 - 0x50];
    Matrix_8255DEA0 mat;
    char pad130[0x8c0 - 0x130];
    void **table;
} Self_8255DEA0;

extern Matrix_8255DEA0 *fn_82532C90(Matrix_8255DEA0 *out, void *entry, unsigned int index);
extern __vector4 fn_825600A8(Self_8255DEA0 *self, unsigned int index);

static __forceinline void Transpose(Matrix_8255DEA0 *out, const Matrix_8255DEA0 *m)
{
    __vector4 r0 = m->r[0];
    __vector4 r2 = m->r[2];
    __vector4 r1 = m->r[1];
    __vector4 r3 = m->r[3];
    __vector4 p0 = __vmrghw(r0, r2);
    __vector4 p1 = __vmrghw(r1, r3);
    __vector4 p2 = __vmrglw(r0, r2);
    __vector4 p3 = __vmrglw(r1, r3);
    out->r[0] = __vmrghw(p0, p1);
    out->r[1] = __vmrglw(p0, p1);
    out->r[2] = __vmrghw(p2, p3);
    out->r[3] = __vmrglw(p2, p3);
}

static __forceinline void Multiply(Matrix_8255DEA0 *out, const Matrix_8255DEA0 *a, const Matrix_8255DEA0 *b)
{
    Matrix_8255DEA0 bt;
    __vector4 a0, a1, a2, a3;
    __vector4 x0, y0, z0, w0;
    __vector4 x1, y1, z1, w1;
    __vector4 x2, y2, z2, w2;
    __vector4 x3, y3, z3, w3;
    Transpose(&bt, b);

    a0 = a->r[0];
    a1 = a->r[1];
    a2 = a->r[2];
    a3 = a->r[3];

    x0 = __vmsum4fp(a0, bt.r[0]);
    y0 = __vmsum4fp(a0, bt.r[1]);
    z0 = __vmsum4fp(a0, bt.r[2]);
    w0 = __vmsum4fp(a0, bt.r[3]);

    x1 = __vmsum4fp(a1, bt.r[0]);
    y1 = __vmsum4fp(a1, bt.r[1]);
    z1 = __vmsum4fp(a1, bt.r[2]);
    w1 = __vmsum4fp(a1, bt.r[3]);

    x2 = __vmsum4fp(a2, bt.r[0]);
    y2 = __vmsum4fp(a2, bt.r[1]);
    z2 = __vmsum4fp(a2, bt.r[2]);
    w2 = __vmsum4fp(a2, bt.r[3]);

    x3 = __vmsum4fp(a3, bt.r[0]);
    y3 = __vmsum4fp(a3, bt.r[1]);
    z3 = __vmsum4fp(a3, bt.r[2]);
    w3 = __vmsum4fp(a3, bt.r[3]);

    out->r[0] = __vmrghw(__vmrghw(x0, z0), __vmrghw(y0, w0));
    out->r[1] = __vmrghw(__vmrghw(x1, z1), __vmrghw(y1, w1));
    out->r[2] = __vmrghw(__vmrghw(x2, z2), __vmrghw(y2, w2));
    out->r[3] = __vmrghw(__vmrghw(x3, z3), __vmrghw(y3, w3));
}

static __forceinline void *GetEntry(Self_8255DEA0 *self)
{
    if (self->sub == 0) {
        return 0;
    }
    if (self->table == 0) {
        return 0;
    }
    return self->table[self->sub->slot + 0x20];
}

void fn_8255DEA0(Self_8255DEA0 *self, unsigned int index, __vector4 *out)
{
    void *entry;
    Matrix_8255DEA0 m0;
    Matrix_8255DEA0 local;
    Matrix_8255DEA0 *localPtr;
    Matrix_8255DEA0 prod;
    Matrix_8255DEA0 trans;
    Matrix_8255DEA0 combined;
    __vector4 id, pos, v76, v77, v67, r;

    entry = GetEntry(self);
    m0 = self->mat;
    localPtr = fn_82532C90(&local, entry, index);
    id = __vupkd3d(__vspltisw(0), 1);
    trans.r[0] = __vpermwi(id, 234);
    trans.r[1] = __vpermwi(id, 186);
    trans.r[2] = __vpermwi(id, 174);
    Multiply(&prod, localPtr, &m0);
    pos = fn_825600A8(self, index);
    trans.r[3] = __vrlimi(id, pos, 0xe, 0);
    Multiply(&combined, &trans, &prod);
    v76 = __VMXGetReg(76);
    v67 = __VMXGetReg(67);
    v77 = __VMXGetReg(77);
    r = __vmaddfp(combined.r[2], __vspltw(v76, 2), combined.r[3]);
    r = __vmaddfp(__vspltw(v76, 1), combined.r[1], r);
    r = __vmaddfp(__vspltw(v76, 0), combined.r[0], r);
    *out = __vsel(r, v77, v67);
}
