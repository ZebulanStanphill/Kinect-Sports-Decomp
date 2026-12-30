#include "xdk/vectorintrinsics.h"

__vector4 __VMXGetReg(int n);

typedef struct SharedPtr_822F20C0 {
    void ***ptr;
    void *rep;
} SharedPtr_822F20C0;

typedef struct Entry_822F20C0 {
    char pad0[0x18];
    int active; /* 0x18 */
    char pad1c[0x10];
} Entry_822F20C0;

typedef struct Target_822F20C0 {
    char pad0[0x24];
    int active; /* 0x24 */
    int f28;    /* 0x28 */
    int f2c;    /* 0x2c */
    char pad30[0xe8];
    Entry_822F20C0 *entries; /* 0x118 */
    char pad11c[0x4c];
    void *f168; /* 0x168 */
    int f16c;   /* 0x16c */
    char pad170[0x9c];
    char *f20c; /* 0x20c */
    char *f210; /* 0x210 */
    int f214;   /* 0x214 */
    char pad218[0x28];
    float f240; /* 0x240 */
} Target_822F20C0;

typedef struct Sub174_822F20C0 {
    char pad0[0x84c];
    int f84c; /* 0x84c */
} Sub174_822F20C0;

typedef struct Sub1e4_822F20C0 {
    char pad0[0xa8];
    int fa8; /* 0xa8 */
    char padAc[0x8];
    int fb4; /* 0xb4 */
} Sub1e4_822F20C0;

typedef struct Owner_822F20C0 {
    char pad0[0x84];
    void *f84; /* 0x84 */
    char pad88[0xec];
    Sub174_822F20C0 *f174; /* 0x174 */
    char pad178[0x6c];
    Sub1e4_822F20C0 *f1e4; /* 0x1e4 */
    char pad1e8[0x640];
    unsigned int f828; /* 0x828 */
} Owner_822F20C0;

typedef struct Self_822F20C0 {
    char pad0[0xc];
    Target_822F20C0 *target; /* 0xc */
    Owner_822F20C0 *owner;   /* 0x10 */
} Self_822F20C0;

typedef struct Body_822F20C0 {
    char pad0[0x10];
    __vector4 pos10; /* 0x10 */
    __vector4 vel20; /* 0x20 */
    char pad30[0x120];
    int f150; /* 0x150 */
    char pad154[0xc];
    float gravity; /* 0x160 */
    char pad164[0x80];
    int f1e4; /* 0x1e4 */
} Body_822F20C0;

typedef struct Mgr_822F20C0 {
    char pad0[0x4];
    unsigned char enabled; /* 0x4 */
} Mgr_822F20C0;

typedef struct Tuning_822F20C0 {
    int enabled;
    float scale;
} Tuning_822F20C0;

extern Mgr_822F20C0 *lbl_832975B0;
extern Tuning_822F20C0 lbl_831CD020;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

extern Mgr_822F20C0 *fn_82250A18(void);
extern unsigned char fn_8288B760(void *obj);
extern SharedPtr_822F20C0 *fn_822EFBF0(SharedPtr_822F20C0 *out, void *sub);
extern void fn_823A8498(void *obj, int a, int b, float height, int mode);
extern void fn_822315A0(void *rep);
extern void fn_8234C320(int zero, Entry_822F20C0 *entry);
extern void fn_822B7068(Target_822F20C0 *target, int val);
extern void fn_823B3FE0(int obj, int *val);
extern int fn_825354B8(unsigned int *handle, __vector4 *pos, int zero, int param, void *a, void *b);
extern void fn_82536288(unsigned int *handle);

static __forceinline __vector4 MakeVec4_822F20C0(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline int HasHandle_822F20C0(const unsigned int *p)
{
    if (p == 0)
        return 0;
    return *p != 0;
}

int fn_822F20C0(Self_822F20C0 *self, Body_822F20C0 *body, int unused, int mode, float height)
{
    Mgr_822F20C0 *mgr;
    SharedPtr_822F20C0 sp;
    Target_822F20C0 *target;
    Owner_822F20C0 *owner;

    (void)unused;
    mgr = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (mgr->enabled != 0) {
        Target_822F20C0 *t = self->target;
        void *sub = self->owner->f84;
        int ok = (t->f168 != 0) ? (int)fn_8288B760(t->f168) : t->f16c;
        if (ok != 0 && sub != 0) {
            Target_822F20C0 *t2 = self->target;
            int b = t2->f2c;
            int a = t2->f28;
            fn_823A8498((char *)(*fn_822EFBF0(&sp, sub)->ptr) + 0x108, a, b, height, mode);
            if (sp.rep != 0)
                fn_822315A0(sp.rep);
        }
    }

    target = self->target;
    if (target->active != 0) {
        Entry_822F20C0 *entry = &target->entries[(target->f214 != 0) + 14];
        if (entry->active != 0)
            fn_8234C320(0, entry);
    }

    if (mode == 0) {
        float g = body->gravity;
        float vx;
        float vy = __fsqrts((g * height) * -2.0f);
        float t = (g == 0.0f) ? 0.0f : (vy / g) * -2.0f;
        float dx;
        __vector4 vel;

        if (lbl_831CD020.enabled != 0) {
            Target_822F20C0 *t2 = self->target;
            char *p = t2->f210 != 0 ? t2->f210 : t2->f20c;
            __vector4 a = *(const __vector4 *)(p + 0x30);
            __vector4 b = body->pos10;
            dx = (a.x - b.x) * lbl_831CD020.scale;
        } else {
            dx = 0.0f;
        }
        vx = (t == 0.0f) ? 0.0f : (dx / t);
        self->target->f240 = height;
        body->f150 = 1;
        vel = MakeVec4_822F20C0(vx, vy, 0.0f, 0.0f);
        body->vel20 = __vsel(vel, __VMXGetReg(77), __VMXGetReg(67));
    } else {
        __vector4 zero = __VMXGetReg(77);
        body->f150 = 1;
        body->vel20 = __vsel(zero, __VMXGetReg(77), __VMXGetReg(67));
    }

    if (self->target->active != 0) {
        Sub1e4_822F20C0 *s = self->owner->f1e4;
        fn_822B7068(self->target, s->fa8);
        s->fb4 = 0;
    }

    if (body->f1e4 != 0) {
        int val = 7;
        fn_823B3FE0(body->f1e4, &val);
    }

    owner = self->owner;
    if (HasHandle_822F20C0(&owner->f828) && self->target->active != 0) {
        unsigned int r;
        {
            unsigned int handle = owner->f828;
            __vector4 pos = body->pos10;
            r = (unsigned int)fn_825354B8(&handle, &pos, 0, owner->f174->f84c, lbl_83296BC0, lbl_83296BD0);
        }
        {
            unsigned int outHandle = r;
            fn_82536288(&outHandle);
        }
    }
    return 1;
}
