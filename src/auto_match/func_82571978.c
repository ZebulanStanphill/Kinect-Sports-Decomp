#include "xdk/vectorintrinsics.h"

typedef struct Buf_82571978 {
    void *base; /* 0x00 */
    void *cur;  /* 0x04 */
    char pad08[8];
    unsigned short n; /* 0x10 */
    char pad12[2];
} Buf_82571978;

typedef struct Cam_82571978 {
    char pad0[0x10];
    __vector4 pos; /* 0x10 */
} Cam_82571978;

typedef struct Arg4_82571978 {
    char pad0[0x488];
    unsigned int f488; /* 0x488 */
} Arg4_82571978;

typedef struct Self_82571978 {
    Buf_82571978 buf0; /* 0x00..0x14 */
    Buf_82571978 buf1; /* 0x14..0x28 */
    char pad28[4];
    char f2C[0x30]; /* 0x2c */
    int f5C;        /* 0x5c */
    char pad60[0x30];
    char f90[0x18]; /* 0x90 */
    int fA8;        /* 0xa8 */
    char padac[0x34];
    __vector4 pos; /* 0xe0 */
    __vector4 fF0; /* 0xf0 */
    char pad100[8];
    unsigned int flags; /* 0x108 */
} Self_82571978;

extern Cam_82571978 *lbl_83280B88[];

extern void fn_82561880(const Cam_82571978 *cam, __vector4 *out);
extern void fn_825BFA00(void *sub, Self_82571978 *self, Arg4_82571978 *a4, void *a5, __vector4 pos,
                        __vector4 fF0, __vector4 v3, __vector4 v4, __vector4 v5, void *f14, void *ptr,
                        int flag);
extern void fn_825C1840(void *sub, Arg4_82571978 *a4, __vector4 pos, __vector4 fF0, __vector4 v1,
                        __vector4 v2, __vector4 v3, void *f14, void *ptr, void *a5, float dt,
                        Self_82571978 *self, int flag);

static __forceinline void ResetBuf(Buf_82571978 *b)
{
    b->cur = b->base;
    b->n = 0;
}

static __forceinline __vector4 Replicate(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

void fn_82571978(Self_82571978 *self, Arg4_82571978 *a4, void *a5, __vector4 v1, __vector4 v2, __vector4 v3,
                 __vector4 v4, __vector4 v5, float dt)
{
    __vector4 minDistSq = Replicate(3.402823466e+38f);
    float maxDot = -1.0f;
    float distSq;

    if ((self->flags & 1) || (self->flags & 2)) {
        int i;
        for (i = 0; i < 2; i++) {
            Cam_82571978 *cam = lbl_83280B88[i + 4];
            if (cam != 0) {
                __vector4 camPos = cam->pos;
                __vector4 diff = __vsubfp(camPos, self->pos);
                __vector4 d2 = __vmsum3fp(diff, diff);
                __vector4 facing;
                __vector4 dot;

                minDistSq = __vminfp(d2, minDistSq);
                fn_82561880(cam, &facing);
                dot = __vmsum3fp(__vsubfp(self->pos, camPos), facing);
                if (dot.x > maxDot) {
                    maxDot = dot.x;
                }
            }
        }
    }

    distSq = minDistSq.x;
    if (self->flags & 1) {
        int flag = 0;
        void *ptr;
        if (distSq < 10000.0f) {
            ptr = self->buf1.cur;
        } else {
            ptr = self->buf1.base;
            flag = 1;
            if (self->f5C == 0) {
                goto skip1;
            }
        }
        fn_825BFA00(self->f2C, self, a4, a5, self->pos, self->fF0, v3, v4, v5, self->buf1.base, ptr, flag);
    }
skip1:
    if (self->flags & 2) {
        int flag = 0;
        void *ptr;
        if (distSq < 10000.0f && maxDot > 0.0f) {
            ptr = self->buf1.cur;
        } else {
            ptr = self->buf1.base;
            flag = 1;
            if (self->fA8 == 0) {
                goto skip2;
            }
        }
        fn_825C1840(self->f90, a4, self->pos, self->fF0, v1, v2, v3, self->buf1.base, ptr, a5, dt, self,
                    flag);
    }
skip2:
    if (self->buf0.n != 0) {
        a4->f488 |= 0x20;
    } else {
        a4->f488 &= ~0x20;
    }
    ResetBuf(&self->buf0);
    ResetBuf(&self->buf1);
}
