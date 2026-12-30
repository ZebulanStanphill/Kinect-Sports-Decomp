#include "xdk/vectorintrinsics.h"

typedef struct AnimEntry_822DF998 {
    char pad0[0x64];
    char name[0x40]; /* 0x64 .. 0xa4 */
} AnimEntry_822DF998;

typedef struct AnimPair_822DF998 {
    AnimEntry_822DF998 low;  /* 0x00 .. 0xa4 */
    AnimEntry_822DF998 high; /* 0xa4 .. 0x148 */
} AnimPair_822DF998;

typedef struct Target_822DF998 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
    char pad30[0x70];
    int inactive; /* 0xa0 */
    char padA4[0x1dc - 0xa4];
    AnimPair_822DF998 anims[1]; /* 0x1dc */
} Target_822DF998;

typedef struct SharedPtr_822DF998 {
    Target_822DF998 *ptr;
    void *rep;
} SharedPtr_822DF998;

typedef struct Context_822DF998 {
    char pad0[0xa4];
    void *mgr; /* 0xa4 */
    char padA8[0x204 - 0xa8];
    int muted; /* 0x204 */
} Context_822DF998;

typedef struct Owner_822DF998 {
    char pad0[0x24];
    void *tracker; /* 0x24 */
    char pad28[0x24c - 0x28];
    int active; /* 0x24c */
} Owner_822DF998;

typedef struct Self_822DF998 {
    char pad0[0x10];
    Context_822DF998 *ctx; /* 0x10 */
    Owner_822DF998 *owner; /* 0x14 */
    char pad18[0x18];
    int state;  /* 0x30 */
    float f34;  /* 0x34 */
    float f38;  /* 0x38 */
    int f3c;    /* 0x3c */
    int f40;    /* 0x40 */
    int weak44; /* 0x44 */
    int pad48;
    int f4c; /* 0x4c */
    int f50; /* 0x50 */
    int f54; /* 0x54 */
    char pad58[0x74 - 0x58];
    int f74; /* 0x74 */
    char pad78[0x90 - 0x78];
    int f90; /* 0x90 */
    int f94; /* 0x94 */
} Self_822DF998;

extern float ltcg_pool_0_0f;
extern float lbl_8218E8E8;

extern void fn_824D2AE8(SharedPtr_822DF998 *, int *);
extern int fn_822CEEC8(Owner_822DF998 *);
extern SharedPtr_822DF998 *fn_82365BD8(SharedPtr_822DF998 *, SharedPtr_822DF998 *);
extern void fn_822DFB90(Self_822DF998 *, SharedPtr_822DF998 *, int, int);
extern void fn_82370F38(Context_822DF998 *, SharedPtr_822DF998 *, Owner_822DF998 *, int, int, int, float,
                        float, int, int);
extern int fn_824CD030(void *);
extern void fn_82370008(Context_822DF998 *, int);
extern void fn_82508078(void *, char *, int);
extern void fn_822315A0(void *);

void fn_822DF998(Self_822DF998 *self, int mode)
{
    SharedPtr_822DF998 sp;

    fn_824D2AE8(&sp, &self->weak44);
    {
        Target_822DF998 *target = sp.ptr;
        if (target != 0 && target->inactive == 0) {
            __vector4 pos = target->position;
            if ((fn_822CEEC8(self->owner) != 0) ? (pos.vector4_f32[2] < ltcg_pool_0_0f)
                                                : (pos.vector4_f32[2] > ltcg_pool_0_0f)) {
                int handled = 0;
                SharedPtr_822DF998 copy;
                void *tracker;

                if (mode != 0xff) {
                    self->f4c = mode;
                }
                if (self->f90 != 0) {
                    handled = 1;
                } else if (self->f4c != 0) {
                    fn_822DFB90(self, fn_82365BD8(&copy, &sp), self->f4c, self->f50);
                    handled = 1;
                }
                {
                    Owner_822DF998 *own = self->owner;
                    Context_822DF998 *ctx = self->ctx;
                    int a9 = self->f74;
                    int a8 = self->f4c;
                    float a7 = self->f34;
                    int a5 = self->f40;
                    float a6 = self->f38;
                    int a3 = self->f3c;
                    int a4 = self->state;
                    fn_82370F38(ctx, fn_82365BD8(&copy, &sp), own, a3, a4, a5, a6, a7, a8, a9);
                }
                tracker = self->owner->tracker;
                if (!handled && tracker != 0 && fn_824CD030(tracker) != 0) {
                    fn_82370008(self->ctx, self->state);
                }
                if (tracker != 0) {
                    AnimEntry_822DF998 entry;
                    AnimPair_822DF998 *pair = &target->anims[self->state];
                    AnimEntry_822DF998 *src = (self->f38 < lbl_8218E8E8) ? &pair->low : &pair->high;
                    entry = *src;
                    if (self->ctx->muted == 0) {
                        fn_82508078(self->ctx->mgr, entry.name, 0);
                    }
                }
                self->f54 = 0;
                self->state = 0x18;
                self->f94 = 0;
                self->owner->active = 0;
            }
        }
    }
    if (sp.rep != 0) {
        fn_822315A0(sp.rep);
    }
}
