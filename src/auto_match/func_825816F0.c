#include "xdk/vectorintrinsics.h"

typedef struct GlobalCfg_825816F0 {
    char pad000[0xd48];
    unsigned char *flagPtr; /* 0xd48 */
} GlobalCfg_825816F0;

typedef struct Effect_825816F0 {
    __vector4 v00;       /* 0x000 */
    __vector4 v10;       /* 0x010 */
    unsigned int type20; /* 0x020 */
    int pad24;
    unsigned int count28; /* 0x028 */
    char pad2C[0x58 - 0x2c];
    int active58; /* 0x058 */
    char pad5C[0x90 - 0x5c];
    unsigned int color90; /* 0x090 */
    unsigned int f94;     /* 0x094 */
    float f98;            /* 0x098 */
    unsigned int f9c;     /* 0x09c */
    float fa0;            /* 0x0a0 */
    int padA4;
    float fa8; /* 0x0a8 */
    char padAC[0xfc - 0xac];
    unsigned char ffc; /* 0x0fc */
    unsigned char ffd; /* 0x0fd */
    unsigned char ffe; /* 0x0fe */
    unsigned char padFF;
    float f100; /* 0x100 */
    int pad104;
    float f108; /* 0x108 */
    char pad10C[0x184 - 0x10c];
    int f184; /* 0x184 */
    char pad188[0x1c0 - 0x188];
    unsigned char flag1c0; /* 0x1c0 */
} Effect_825816F0;

typedef struct PoolNode_825816F0 {
    Effect_825816F0 *effect; /* 0x00 */
    int refCount;            /* 0x04 */
    unsigned int memSize;    /* 0x08 */
    unsigned char b0c;       /* 0x0c */
    unsigned char b0d;       /* 0x0d */
    unsigned char b0e;       /* 0x0e */
    unsigned char pad0f;
    struct PoolNode_825816F0 *next; /* 0x10 */
} PoolNode_825816F0;

typedef struct InstNode_825816F0 {
    void *inst;                     /* 0x00 */
    PoolNode_825816F0 *poolNode;    /* 0x04 */
    float f08;                      /* 0x08 */
    float f0c;                      /* 0x0c */
    unsigned int f10;               /* 0x10 */
    struct InstNode_825816F0 *next; /* 0x14 */
} InstNode_825816F0;

typedef struct SelfVt_825816F0 {
    void *pad[9];
    void (*cleanup)(void *self, float time); /* 0x24 */
} SelfVt_825816F0;

typedef struct Self_825816F0 {
    SelfVt_825816F0 *vt; /* 0x00 */
    char pad04[0xdc - 0x04];
    InstNode_825816F0 *instHead; /* 0xdc */
    PoolNode_825816F0 *poolHead; /* 0xe0 */
    char padE4[0x08];
    unsigned int memUsed;    /* 0xec */
    GlobalCfg_825816F0 *cfg; /* 0xf0 */
} Self_825816F0;

typedef struct Desc_825816F0 {
    char pad00[0x08];
    unsigned int f08; /* 0x008 */
    unsigned int f0c; /* 0x00c */
    unsigned int f10; /* 0x010 */
    unsigned int f14; /* 0x014 */
    unsigned int f18; /* 0x018 */
    int f1c;          /* 0x01c */
    int f20;          /* 0x020 */
    int f24;          /* 0x024 */
    int f28;          /* 0x028 */
    unsigned int f2c; /* 0x02c */
    unsigned int f30; /* 0x030 */
    unsigned int f34; /* 0x034 */
    unsigned int f38; /* 0x038 */
    float r3c;        /* 0x03c */
    float g40;        /* 0x040 */
    float b44;        /* 0x044 */
    char pad48[0x58 - 0x48];
    unsigned int f58; /* 0x058 */
    float f5c;        /* 0x05c */
    unsigned int f60; /* 0x060 */
    float f64;        /* 0x064 */
    float f68;        /* 0x068 */
    float f6c;        /* 0x06c */
    float f70;        /* 0x070 */
    float f74;        /* 0x074 */
    char pad78[0xa0 - 0x78];
    float fa0; /* 0x0a0 */
    float fa4; /* 0x0a4 */
    int padA8;
    float fac;        /* 0x0ac */
    unsigned int fb0; /* 0x0b0 */
    float fb4;        /* 0x0b4 */
    char padB8[0xdc - 0xb8];
    float fdc;        /* 0x0dc */
    unsigned int fe0; /* 0x0e0 */
    float fe4;        /* 0x0e4 */
    float fe8;        /* 0x0e8 */
    float fec;        /* 0x0ec */
    float ff0;        /* 0x0f0 */
    float ff4;        /* 0x0f4 */
    float ff8;        /* 0x0f8 */
    float ffc;        /* 0x0fc */
    float f100;       /* 0x100 */
    char pad104[0x114 - 0x104];
    unsigned int f114; /* 0x114 */
    unsigned int f118; /* 0x118 */
    float f11c;        /* 0x11c */
    int f120;          /* 0x120 */
    int f124;          /* 0x124 */
    float f128;        /* 0x128 */
    unsigned int f12c; /* 0x12c */
    float f130;        /* 0x130 */
    float f134;        /* 0x134 */
    char pad138[0x144 - 0x138];
    float f144; /* 0x144 */
    char pad148[0x15c - 0x148];
    unsigned int f15c; /* 0x15c */
    int pad160;
    unsigned int f164; /* 0x164 */
    char pad168[0x17c - 0x168];
    unsigned int f17c; /* 0x17c */
    char pad180[0x190 - 0x180];
    int f190;          /* 0x190 */
    unsigned int f194; /* 0x194 */
    int pad198;
    int f19c; /* 0x19c */
    int pad1A0;
    unsigned int f1a4; /* 0x1a4 */
    float f1a8;        /* 0x1a8 */
    char pad1AC[0x1b4 - 0x1ac];
    int f1b4; /* 0x1b4 */
} Desc_825816F0;

typedef struct GlobalVecs_825816F0 {
    __vector4 v000; /* 0x000 */
    char pad010[0x1f0 - 0x10];
    __vector4 v1f0; /* 0x1f0 */
} GlobalVecs_825816F0;

extern void *lbl_83265A24;
extern const float lbl_821CA45C[2];
extern GlobalVecs_825816F0 lbl_8326C070;

extern void fn_825200F0(char *out, const unsigned int *handle);
extern unsigned char fn_827D6968(void *mgr, const char *name, int flags);
extern unsigned char fn_82582388(Desc_825816F0 *desc, Effect_825816F0 *effect);
extern Effect_825816F0 *fn_825D6278(Self_825816F0 *self, unsigned int a1, unsigned int a2, unsigned int a3,
                                    unsigned int a4, int a5, unsigned int a6, unsigned int a7, float f1,
                                    int s9, unsigned int s10, float f2, float f3, float f4, float f5,
                                    unsigned int s15, unsigned int s16, float f6, float f7, float f8,
                                    float f9, unsigned int s21, unsigned int s22, float f10, float f11,
                                    float f12, float f13, float s27, float s28, float s29, float s30,
                                    unsigned int s31, unsigned int s32, float s33, unsigned int s34,
                                    unsigned int s35, float s36);
extern void fn_825D6BD8(Effect_825816F0 *effect, const unsigned int *h1, const unsigned int *h2);
extern void *fn_82522D98(unsigned int size);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82582818(void *mem, void *a4, Effect_825816F0 *a5, Desc_825816F0 *a6, void *a7, float time,
                         void *a9, GlobalCfg_825816F0 *a10);

static __forceinline Effect_825816F0 *
TryCreateEffect(Self_825816F0 *self, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4,
                int a5, unsigned int count10, unsigned int count14, float f1, int s9, unsigned int s10,
                float f2, float f3, float f4, float f5, unsigned int s15, unsigned int s16, float f6,
                float f7, float f8, float f9, unsigned int s21, unsigned int s22, float f10, float f11,
                float f12, float f13, float s27, float s28, float s29, float s30, unsigned int s31,
                unsigned int s32, float s33, unsigned int s34, unsigned int s35, float s36)
{
    if (count10 == 0)
        return 0;
    return fn_825D6278(self, a1, a2, a3, a4, a5, count10, count14, f1, s9, s10, f2, f3, f4, f5, s15, s16, f6,
                       f7, f8, f9, s21, s22, f10, f11, f12, f13, s27, s28, s29, s30, s31, s32, s33, s34, s35,
                       s36);
}

static __forceinline unsigned int CalcEffectMem(const Effect_825816F0 *e)
{
    if (e->flag1c0 != 0)
        return 0;
    switch (e->type20) {
    case 0:
        return e->count28 * 0x28;
    case 1:
        return e->count28 * 0x20;
    case 2:
        return e->count28 * 0x20;
    case 3:
        return e->count28 * 0x28;
    default:
        return 0;
    }
}

void *fn_825816F0(Self_825816F0 *self, Desc_825816F0 *desc, void *arg2, float time, void *arg4, void *arg5)
{
    unsigned char *flagPtr = self->cfg->flagPtr;
    char nameBuf[0x10];
    PoolNode_825816F0 *poolNode;
    Effect_825816F0 *effect;
    unsigned int isLowMem;
    unsigned int count10;
    unsigned int count14;
    void *mem;
    void *inst;
    InstNode_825816F0 *instNode;

    if (self->memUsed > 0x500000u) {
        self->vt->cleanup(self, time);
        if (self->memUsed > 0x500000u)
            return 0;
    }
    if ((*flagPtr == 0 || desc->f17c == 0) && desc->f34 != 0) {
        fn_825200F0(nameBuf, &desc->f34);
        if (fn_827D6968(lbl_83265A24, nameBuf, -1)) {

            isLowMem = (desc->f17c != 0);
            poolNode = self->poolHead;
            effect = 0;
            if (isLowMem == 0 && desc->f1b4 == 0 && desc->f1c == 0) {
                while (poolNode != 0) {
                    Effect_825816F0 *e = poolNode->effect;
                    if (e->active58 != 0 && fn_82582388(desc, e) && (desc->f20 == 1) == poolNode->b0c &&
                        (desc->f24 == 1) == poolNode->b0d && (desc->f28 == 1) == poolNode->b0e) {
                        effect = e;
                        break;
                    }
                    poolNode = poolNode->next;
                }
            }

            if (effect != 0) {
                poolNode->refCount++;
            } else {
                if (isLowMem != 0) {
                    count10 = desc->f10;
                    if (count10 > 0x32u)
                        count10 = 0x32u;
                    count14 = desc->f14;
                    if (count14 > 0x32u)
                        count14 = 0x32u;
                } else {
                    count10 = desc->f10;
                    count14 = desc->f14;
                }

                effect = TryCreateEffect(
                    self, desc->f08, desc->f0c, desc->f18, desc->f2c, isLowMem == 0, count10, count14,
                    desc->f74, desc->f190, desc->f194, desc->fdc, desc->fa4, desc->fa0, desc->fac, desc->f164,
                    desc->fb0, desc->fb4, desc->f130, desc->f6c, desc->f70, desc->f30, desc->fe0, desc->fe4,
                    desc->fe8, desc->fec, desc->ff0, desc->ff4, desc->ff8, desc->ffc, desc->f100, desc->f114,
                    desc->f118, desc->f11c, desc->f12c, desc->f1a4, desc->f1a8);
                if (effect == 0) {
                    self->vt->cleanup(self, time);
                    effect = TryCreateEffect(self, desc->f08, desc->f0c, desc->f18, desc->f2c, isLowMem == 0,
                                             count10, count14, desc->f74, desc->f190, desc->f194, desc->fdc,
                                             desc->fa4, desc->fa0, desc->fac, desc->f164, desc->fb0,
                                             desc->fb4, desc->f130, desc->f6c, desc->f70, desc->f30,
                                             desc->fe0, desc->fe4, desc->fe8, desc->fec, desc->ff0, desc->ff4,
                                             desc->ff8, desc->ffc, desc->f100, desc->f114, desc->f118,
                                             desc->f11c, desc->f12c, desc->f1a4, desc->f1a8);
                    if (effect == 0)
                        return 0;
                }

                fn_825D6BD8(effect, &desc->f34, &desc->f38);
                {
                    float zero = 0.0f;
                    float one = lbl_821CA45C[1];
                    float v5c;
                    effect->f94 = desc->f58;
                    v5c = desc->f5c;
                    if (v5c <= one) {
                        if (v5c >= zero)
                            effect->f98 = v5c;
                        else
                            effect->f98 = zero;
                    } else {
                        effect->f98 = one;
                    }

                    {
                        unsigned int v60 = desc->f60;
                        effect->fa0 = desc->f64;
                        effect->f9c = v60;
                    }
                    effect->fa8 = desc->f68;
                    {
                        unsigned char r = (unsigned char)(desc->r3c * 255.0f);
                        unsigned char b = (unsigned char)(desc->b44 * 255.0f);
                        unsigned char g = (unsigned char)(desc->g40 * 255.0f);
                        effect->color90 = (((((unsigned int)0xff << 8) | r) << 8) | g) << 8 | b;
                    }
                    effect->f108 = desc->f134;
                    effect->ffc = (unsigned char)(desc->f120 == 1);
                    effect->ffd = (unsigned char)(desc->f124 == 1);
                    effect->f100 = desc->f128;
                    effect->ffe = (unsigned char)(desc->f19c == 1);
                    if (desc->f190 == 0) {
                        __vector4 v1 = lbl_8326C070.v1f0;
                        __vector4 v0 = lbl_8326C070.v000;
                        effect->v00 = v0;
                        effect->v10 = v1;
                        effect->v00.w = one;
                        effect->v10.w = zero;
                    }
                }
                if (desc->f1b4 != 0)
                    effect->f184 = 1;

                if (self->poolHead == 0) {
                    self->poolHead = (PoolNode_825816F0 *)fn_82522D98(sizeof(PoolNode_825816F0));
                    self->poolHead->effect = effect;
                    poolNode = self->poolHead;
                    self->poolHead->refCount = 1;
                    self->poolHead->memSize = CalcEffectMem(effect);
                    self->poolHead->b0c = (unsigned char)(desc->f20 == 1);
                    self->poolHead->b0d = (unsigned char)(desc->f24 == 1);
                    self->poolHead->b0e = (unsigned char)(desc->f28 == 1);
                    self->poolHead->next = 0;
                } else {
                    PoolNode_825816F0 **pp = &self->poolHead->next;
                    while (*pp != 0)
                        pp = &(*pp)->next;
                    *pp = (PoolNode_825816F0 *)fn_82522D98(sizeof(PoolNode_825816F0));
                    (*pp)->effect = effect;
                    (*pp)->refCount = 1;
                    (*pp)->memSize = CalcEffectMem(effect);
                    (*pp)->b0c = (unsigned char)(desc->f20 == 1);
                    (*pp)->b0d = (unsigned char)(desc->f24 == 1);
                    (*pp)->b0e = (unsigned char)(desc->f28 == 1);
                    (*pp)->next = 0;
                    poolNode = *pp;
                }
                self->memUsed += poolNode->memSize;
            }

            mem = fn_8265C9E0(0x110);
            if (mem != 0)
                inst = fn_82582818(mem, arg2, effect, desc, arg5, time, arg4, self->cfg);
            else
                inst = 0;
            instNode = (InstNode_825816F0 *)fn_82522D98(sizeof(InstNode_825816F0));
            instNode->f08 = time;
            instNode->poolNode = poolNode;
            instNode->inst = inst;
            instNode->f0c = desc->f144;
            instNode->f10 = desc->f15c;
            instNode->next = self->instHead;
            self->instHead = instNode;
            return inst;
        }
    }
    return 0;
}
