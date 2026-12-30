#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix_825E52F8 {
    __vector4 r0, r1, r2, r3;
} Matrix_825E52F8;

typedef struct Target_825E52F8 {
    Matrix_825E52F8 m1;  /* 0x00 */
    Matrix_825E52F8 m2;  /* 0x40 */
    Matrix_825E52F8 m12; /* 0x80 */
    __vector4 vec;       /* 0xc0 */
    unsigned int *grid;  /* 0xd0 */
} Target_825E52F8;

typedef struct Item_825E52F8 {
    __vector4 min;            /* 0x00 */
    __vector4 max;            /* 0x10 */
    unsigned char data[0x80]; /* 0x20 */
    int visible;              /* 0xa0 */
    unsigned char pad[0x0c];
} Item_825E52F8;

typedef struct ShadowMgr_825E52F8 {
    unsigned char pad000[0x280];
    __vector4 planes[6]; /* 0x280 */
    unsigned char pad2e0[0x4c0 - 0x2e0];
    Item_825E52F8 items[1]; /* 0x4c0 */
    unsigned char pad570[0x5cc0 - 0x570];
    int count;               /* 0x5cc0 */
    int activeCount;         /* 0x5cc4 */
    Target_825E52F8 *target; /* 0x5cc8 */
} ShadowMgr_825E52F8;

extern int fn_825E55D8(const __vector4 *planes, __vector4 min, __vector4 max);
extern void fn_82621930(Target_825E52F8 *target, void *itemData);
extern const float lbl_8218DF78;

static __forceinline void MatrixCopy(Matrix_825E52F8 *dst, const Matrix_825E52F8 *src)
{
    dst->r0 = src->r0;
    dst->r1 = src->r1;
    dst->r2 = src->r2;
    dst->r3 = src->r3;
}

static __forceinline Matrix_825E52F8 MatrixMultiply(Matrix_825E52F8 a, Matrix_825E52F8 b)
{
    Matrix_825E52F8 res;
    __vector4 t0 = __vmrghw(b.r0, b.r2);
    __vector4 t2 = __vmrglw(b.r0, b.r2);
    __vector4 t1 = __vmrghw(b.r1, b.r3);
    __vector4 t3 = __vmrglw(b.r1, b.r3);
    __vector4 c0 = __vmrghw(t0, t1);
    __vector4 c1 = __vmrglw(t0, t1);
    __vector4 c2 = __vmrghw(t2, t3);
    __vector4 c3 = __vmrglw(t2, t3);

    res.r0 = __vmrghw(__vmrghw(__vmsum4fp(a.r0, c0), __vmsum4fp(a.r0, c2)),
                      __vmrghw(__vmsum4fp(a.r0, c1), __vmsum4fp(a.r0, c3)));
    res.r1 = __vmrghw(__vmrghw(__vmsum4fp(a.r1, c0), __vmsum4fp(a.r1, c2)),
                      __vmrghw(__vmsum4fp(a.r1, c1), __vmsum4fp(a.r1, c3)));
    res.r2 = __vmrghw(__vmrghw(__vmsum4fp(a.r2, c0), __vmsum4fp(a.r2, c2)),
                      __vmrghw(__vmsum4fp(a.r2, c1), __vmsum4fp(a.r2, c3)));
    res.r3 = __vmrghw(__vmrghw(__vmsum4fp(a.r3, c0), __vmsum4fp(a.r3, c2)),
                      __vmrghw(__vmsum4fp(a.r3, c1), __vmsum4fp(a.r3, c3)));
    return res;
}

void fn_825E52F8(ShadowMgr_825E52F8 *self, const Matrix_825E52F8 *m1, const Matrix_825E52F8 *m2,
                 const __vector4 *vec)
{
    int i;

    for (i = 0; i < self->count; i++) {
        self->items[i].visible = fn_825E55D8(self->planes, self->items[i].min, self->items[i].max) != 0;
    }

    self->activeCount = 0;
    if (self->count > 0) {
        Target_825E52F8 *t = self->target;
        float clearFloat;
        unsigned int clearBits;
        int row;

        MatrixCopy(&t->m1, m1);
        MatrixCopy(&t->m2, m2);
        clearFloat = lbl_8218DF78;
        {
            Matrix_825E52F8 prod = MatrixMultiply(*m1, *m2);
            MatrixCopy(&t->m12, &prod);
        }
        clearBits = *(unsigned int *)&clearFloat;
        t->vec = *vec;
        t = self->target;
        for (row = 0; row < 288; row++) {
            int col;

            t->grid[row * 66] = clearBits;
            t->grid[row * 66 + 1] = clearBits;
            for (col = 0; col < 64; col++) {
                t->grid[row * 66 + 2 + col] = clearBits;
            }
        }

        for (i = 0; i < self->count; i++) {
            if (self->items[i].visible != 0) {
                fn_82621930(self->target, self->items[i].data);
                self->activeCount++;
            }
        }
    }
}
