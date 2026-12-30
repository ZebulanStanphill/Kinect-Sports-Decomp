#include "xdk/vectorintrinsics.h"

typedef struct GlobalSub_82566A18 {
    char pad0[0x10];
    __vector4 f10; /* 0x10 */
    char pad20[0x20];
    __vector4 f40; /* 0x40 */
    char pad50[0x10];
    float f60; /* 0x60 */
} GlobalSub_82566A18;

typedef struct Global_82566A18 {
    char pad0[0x250];
    GlobalSub_82566A18 *f250; /* 0x250 */
} Global_82566A18;

typedef struct Desc_82566A18 {
    char pad0[2];
    unsigned char f02; /* 0x02 */
} Desc_82566A18;

typedef struct Inner30C_82566A18 {
    char pad0[0xd8];
    int fD8; /* 0xd8 */
} Inner30C_82566A18;

typedef struct OwnerSub_82566A18 {
    char pad0[0x30c];
    Inner30C_82566A18 f30C; /* 0x30c */
} OwnerSub_82566A18;

typedef struct Owner_82566A18 {
    OwnerSub_82566A18 *f00; /* 0x00 */
} Owner_82566A18;

typedef struct Obj_82566A18 {
    char pad0[0x10];
    __vector4 f10;     /* 0x10 */
    float f20;         /* 0x20 */
    unsigned char f24; /* 0x24 */
    char pad25[3];
    float f28; /* 0x28 */
    char pad2c[0x14];
    __vector4 f40; /* 0x40 */
    float f50;     /* 0x50 */
    float f54;     /* 0x54 */
    char pad58[8];
    Owner_82566A18 *f60; /* 0x60 */
    char pad64[0xc];
    int f70; /* 0x70 */
    int f74; /* 0x74 */
    int f78; /* 0x78 */
    char pad7c[4];
    int f80; /* 0x80 */
    int f84; /* 0x84 */
    char pad88[0xc];
    float f94; /* 0x94 */
    char pad98[4];
    float f9C; /* 0x9c */
    float fA0; /* 0xa0 */
    float fA4; /* 0xa4 */
    int fA8;   /* 0xa8 */
    char padac[4];
    __vector4 fB0;      /* 0xb0 */
    __vector4 fC0;      /* 0xc0 */
    Desc_82566A18 *fD0; /* 0xd0 */
    int fD4;            /* 0xd4 */
    void *fD8;          /* 0xd8 */
    int fDC;            /* 0xdc */
    char pade0[4];
    int fE4[3]; /* 0xe4 */
    char padf0[8];
    float fF8; /* 0xf8 */
    int fFC;   /* 0xfc */
    char pad100[0x18];
    int f118;   /* 0x118 */
    int f11C;   /* 0x11c */
    int f120;   /* 0x120 */
    float f124; /* 0x124 */
    int f128;   /* 0x128 */
    char pad12c[4];
    char f130[0x30]; /* 0x130 */
} Obj_82566A18;

extern Global_82566A18 lbl_83296890;
extern const __vector4 lbl_82196750;

extern Obj_82566A18 *fn_82522DF8(unsigned int size);

static __forceinline int IsBadFloat(unsigned int u)
{
    if (((u & 0x7f800000u) == 0x7f800000u && (u & 0x007fffffu) != 0) || (u & 0x7fffffffu) == 0x7f800000u) {
        return 1;
    }
    return 0;
}

static __forceinline __vector4 Replicate(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

Obj_82566A18 *fn_82566A18(Owner_82566A18 *owner, int count, Desc_82566A18 *desc, float a4, int a5, int *a6,
                          float a7, int a8)
{
    Obj_82566A18 *obj = fn_82522DF8(count * 0x30 + 0x160);
    Inner30C_82566A18 *inner;

    obj->f9C = a4 >= 0.0f ? 0.0f : a4;
    obj->fA0 = a4 - a7 >= 0.0f ? a7 : a4;
    obj->fB0 = lbl_83296890.f250 != 0 ? lbl_83296890.f250->f10 : __VMXGetReg(77);
    obj->fA4 = lbl_83296890.f250 != 0 ? lbl_83296890.f250->f60 : 0.0f;
    obj->fA8 = a8;
    obj->fC0 = lbl_83296890.f250->f40;
    if (IsBadFloat(obj->fC0.vector4_u32[0]) || IsBadFloat(obj->fC0.vector4_u32[1]) ||
        IsBadFloat(obj->fC0.vector4_u32[2]) || IsBadFloat(obj->fC0.vector4_u32[3])) {
        obj->fC0 = lbl_82196750;
    }
    if (a6 != 0) {
        obj->f80 = *a6;
    } else {
        obj->f80 = 0;
    }
    obj->f10 = Replicate(1.0f);
    obj->f24 = 1;
    obj->f128 = 0;
    obj->f20 = 1.0f;
    obj->f28 = 1.0f;
    obj->f60 = owner;
    obj->f74 = (int)desc->f02 - 1;
    obj->fD8 = obj->f130;
    obj->f94 = a4;
    obj->f70 = 0;
    obj->f78 = 0;
    obj->fD0 = desc;
    obj->f84 = 0;
    obj->fD4 = count;
    if (owner->f00 != 0) {
        inner = &owner->f00->f30C;
        if (inner != 0) {
            obj->fDC = inner->fD8;
        } else {
            obj->fDC = 0;
        }
    } else {
        obj->fDC = 0;
    }
    obj->f118 = a5;
    obj->fFC = 0;
    obj->f11C = 0;
    obj->f120 = 0;
    obj->fF8 = 6.0f;
    obj->f54 = -1.0f;
    obj->f50 = -1.0f;
    obj->f124 = -1.0f;
    obj->f40 = lbl_82196750;
    {
        int i;
        for (i = 0; i < 3; i++) {
            obj->fE4[i] = 0;
        }
    }
    return obj;
}
