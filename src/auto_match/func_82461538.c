#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82461538 {
    __vector4 r[4];
} Matrix_82461538;

typedef struct Frame_82461538 {
    char pad0[0x50];
    Matrix_82461538 world; /* 0x50 */
} Frame_82461538;

typedef struct Model_82461538 {
    char pad0[0x60];
    __vector4 previous; /* 0x60 */
    __vector4 target;   /* 0x70 */
    char pad80[0xf0];
    int moving; /* 0x170 */
    char pad174[0x44];
    Frame_82461538 *frame; /* 0x1b8 */
} Model_82461538;

typedef struct Other_82461538 {
    char pad0[0x1d0];
    int flag; /* 0x1d0 */
} Other_82461538;

typedef struct Mgr_82461538 {
    char pad0[0x8];
    int f08; /* 0x08 */
    char pad0c[0x44];
    unsigned int f50; /* 0x50 */
    char pad54[0xc];
    unsigned int f60; /* 0x60 */
    unsigned int f64; /* 0x64 */
    unsigned int f68; /* 0x68 */
    char pad6c[0x1c];
    int f88; /* 0x88 */
} Mgr_82461538;

typedef struct Self_82461538 {
    char pad0[0x1d0];
    Model_82461538 *models[2]; /* 0x1d0 */
    Other_82461538 *other[2];  /* 0x1d8 */
} Self_82461538;

extern void *fn_82F4EBC0(unsigned char id);
extern unsigned char fn_82F4EFF8(void *obj);
extern Mgr_82461538 *fn_8249ABC0(void);
extern void fn_82529320(Model_82461538 *model, int arg);
extern void fn_824619D0(Self_82461538 *self, int slot);
extern int fn_8249B598(Mgr_82461538 *mgr, int slot);
extern __vector4 *fn_82F4EEC0(__vector4 *out, void *obj);
extern void fn_82461CE0(__vector4 *out, __vector4 v);
extern int fn_825279F8(Model_82461538 *model);
extern void fn_82528948(Model_82461538 *model);

static __forceinline __vector4 Vector3Transform_82461538(__vector4 v, Matrix_82461538 m)
{
    __vector4 x, y, z, result;

    x = __vspltw(v, 0);
    y = __vspltw(v, 1);
    z = __vspltw(v, 2);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline void SetTarget_82461538(Model_82461538 *mover, const __vector4 *target)
{
    int state;

    state = fn_825279F8(mover);
    if (state != 0 && state != 3) {
        __vector4 v, zero, mask;
        v = Vector3Transform_82461538(*target, mover->frame->world);
        mask = __VMXGetReg(67);
        zero = __VMXGetReg(77);
        mover->target = __vsel(v, zero, mask);
    } else {
        mover->target = *target;
    }
    mover->previous = mover->target;
    mover->moving = 0;
    fn_82528948(mover);
}

static __forceinline unsigned int GetState_82461538(Mgr_82461538 *mgr)
{
    unsigned int v;

    if (mgr->f88 != 0) {
        if (mgr->f08 == 0)
            v = mgr->f68;
        else
            v = mgr->f64;
    } else {
        v = mgr->f60;
    }
    return mgr->f50 & v;
}

void fn_82461538(Self_82461538 *self)
{
    int i;

    for (i = 0; i < 2; i++) {
        void *obj = fn_82F4EBC0((unsigned char)i);
        int active = (obj != 0 && fn_82F4EFF8(obj) != 0 && GetState_82461538(fn_8249ABC0()) == 0x20);
        if (self->models[i] != 0 && !active) {
            fn_82529320(self->models[i], 0);
            self->models[i] = 0;
        }
        if (self->models[i] == 0 && active) {
            fn_824619D0(self, i);
        }
        obj = fn_82F4EBC0((unsigned char)i);
        if (obj != 0 && fn_82F4EFF8(obj) != 0 && self->models[i] != 0) {
            void *player;
            Mgr_82461538 *mgr;
            __vector4 tmp;
            __vector4 pos;
            mgr = fn_8249ABC0();
            player = fn_82F4EBC0((unsigned char)fn_8249B598(mgr, i));
            fn_82461CE0(&pos, *fn_82F4EEC0(&tmp, player));
            SetTarget_82461538(self->models[i], &pos);
        }
    }

    if (GetState_82461538(fn_8249ABC0()) == 0x20) {
        for (i = 0; i < 2; i++) {
            if (self->other[i] != 0)
                self->other[i]->flag = 0;
        }
    } else {
        for (i = 0; i < 2; i++) {
            if (self->other[i] != 0)
                self->other[i]->flag = 1;
        }
    }
}
