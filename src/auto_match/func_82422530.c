#include "xdk/vectorintrinsics.h"

typedef struct Game82422530 {
    unsigned char pad000[0x980];
    float vec980[3];
    float f98c;
    unsigned char pad990[0xc24 - 0x990];
    int flagC24;
    unsigned char padc28[0xd58 - 0xc28];
    float fD58;
} Game82422530;

typedef struct Owner82422530 {
    Game82422530 *game;
} Owner82422530;

typedef struct Body82422530 {
    unsigned char pad00[0xe8];
    unsigned char state;
} Body82422530;

typedef struct Pin82422530 {
    unsigned char pad000[0x50];
    __vector4 pos;
    unsigned char pad060[0x60];
    __vector4 rot;
    unsigned char pad0d0[0x100];
    int flag1d0;
    unsigned char pad1d4[0x7c0 - 0x1d4];
    Body82422530 *body;
} Pin82422530;

typedef struct State82422530 {
    Owner82422530 *owner;
    unsigned int pad04;
    int mode;
    int waiting;
    unsigned int pad10;
    int dirty;
    float duration;
} State82422530;

extern void fn_82D8B6C8(Body82422530 *, int, int, int);
extern void fn_8253C548(Pin82422530 *, const __vector4 *, const void *);
extern void fn_82563B08(Body82422530 *, __vector4, __vector4);
extern void fn_82563800(Body82422530 *, const __vector4 *);
extern const __vector4 lbl_821962C0;
extern const unsigned char lbl_821CA1A0[];
extern const float ltcg_pool_0_0f;

static __forceinline __vector4 QuatMul(__vector4 q1, __vector4 q2)
{
    __vector4 negMask = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 negQ1 = __vxor(q1, negMask);
    __vector4 c0 = __vrlimi(negQ1, q1, 0xb, 0);
    __vector4 c1 = __vrlimi(negQ1, q1, 0xd, 0);
    __vector4 c3 = __vrlimi(negQ1, q1, 0x1, 0);
    __vector4 c2 = __vrlimi(negQ1, q1, 0x7, 0);
    __vector4 w = __vmsum4fp(c3, q2);
    __vector4 y = __vmsum4fp(c1, __vpermwi(q2, 177));
    __vector4 z = __vmsum4fp(c2, __vpermwi(q2, 78));
    __vector4 x = __vmsum4fp(c0, __vpermwi(q2, 228));
    __vector4 yw = __vmrghw(y, w);
    __vector4 xz = __vmrghw(x, z);
    return __vmrghw(xz, yw);
}

static __forceinline __vector4 QuatRotate(__vector4 v, __vector4 q)
{
    __vector4 zero = __vspltisw(0);
    __vector4 pure = __vrlimi(zero, v, 0xe, 0);
    __vector4 negMask = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 conj = __vrlimi(__vxor(q, negMask), q, 0x1, 0);
    __vector4 tmp = QuatMul(conj, pure);
    return QuatMul(tmp, q);
}

static __forceinline __vector4 LoadFloat3(const float *p)
{
    __vector4 lo = __lvlx(p, 0);
    __vector4 hi = __lvrx(p, 12);
    __vector4 shifted = __vsldoi(hi, hi, 4);
    __vector4 combined = __vor(lo, shifted);
    __vector4 zero = __VMXGetReg(77);
    __vector4 mask = __VMXGetReg(67);
    return __vsel(combined, zero, mask);
}

/* __restrict models LTCG non-aliasing between caller params and distinct stack out-params in fn_82418F68 */
int fn_82422530(State82422530 *__restrict self, Pin82422530 *__restrict pin, __vector4 pos, int arg5,
                int arg6, float dt, int *outHit, __vector4 *__restrict outPos, int *__restrict outFlag)
{
    __vector4 tmp;
    *outHit = 0;
    *outPos = __VMXGetReg(77);
    *outFlag = 0;

    if (self->dirty == 0) {
        return 0;
    }

    if (arg5 != 0) {
        switch (self->waiting) {
        case 1:
        case 2:
        case 3: {
            Body82422530 *body = pin->body;
            if (body->state != 4) {
                Game82422530 *game = self->owner->game;
                if (game->flagC24 == 0) {
                    __vector4 pinPos = pin->pos;
                    __vector4 pinRot = pin->rot;
                    __vector4 vx = __lvlx(&ltcg_pool_0_0f, 0);
                    *outHit = 1;
                    {
                        __vector4 vy = __lvlx(&game->fD58, 0);
                        __vector4 vxy = __vrlimi(vx, vy, 0x4, 3);
                        __vector4 vzw = __vrlimi(vx, vx, 0x4, 3);
                        __vector4 off = __vrlimi(vxy, vzw, 0x3, 2);
                        __vector4 rot = QuatRotate(off, pinRot);
                        *outPos = __vaddfp(pinPos, rot);
                    }
                }
                fn_82D8B6C8(body, 4, 1, 0);
                fn_82563B08(pin->body, lbl_821962C0, lbl_821962C0);
            }
            tmp = pos;
            tmp.y = self->duration + tmp.y;
            fn_8253C548(pin, &tmp, lbl_821CA1A0);
            if (self->waiting == 1) {
                pin->flag1d0 = 1;
            } else {
                pin->flag1d0 = 0;
            }
        } break;
        case 4: {
            int *pFlag1d0 = &pin->flag1d0;
            *pFlag1d0 = 0;
        }
            if (pin->body->state == 4) {
                fn_82D8B6C8(pin->body, 1, 1, 0);
                fn_8253C548(pin, &pos, lbl_821CA1A0);
                if (self->owner->game->flagC24 == 0) {
                    *outFlag = 1;
                }
            }
            break;
        }
    }

    if (arg6 != 0) {
        switch (self->mode) {
        case 1: {
            __vector4 vdt = __vspltw(__lvlx(&dt, 0), 0);
            __vector4 dir = LoadFloat3(self->owner->game->vec980);
            __vector4 vel = __vmulfp(dir, vdt);
            fn_82563800(pin->body, &vel);
            tmp = pin->pos;
            if (tmp.z < self->owner->game->f98c) {
                return 1;
            }
        } break;
        case 2:
            return 1;
        }
    }

    return 0;
}
