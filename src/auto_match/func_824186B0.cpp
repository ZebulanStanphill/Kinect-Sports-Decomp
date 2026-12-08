// Releases every queued item (fn_8241B4E0), then, when the current player object exists and is idle
// (+0x24 == 0), resets its pose: the anchor vector from lbl_821962C0 is refined by fn_822AC918 against the
// model's root, the returned direction is normalized, the animation goes back to "idle" and the weight 1.0.
// The trailing store reuses r7 across fn_822B70F0 (LTCG).
#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
}

struct Bone_824186B0 {
    char pad0[0x48];
    void *node;                 /* 0x48 */
};

struct Skeleton_824186B0 {
    Bone_824186B0 **bones;      /* 0x00 */
    char pad4[0xc];
    int root;                   /* 0x10 */
};

struct Owner_824186B0 {
    char pad0[0x1d0];
    int state;                  /* 0x1d0 */
};

struct Player_824186B0 {
    char pad0[0x14];
    Owner_824186B0 *owner;      /* 0x14 */
    char pad18[0x4];
    Skeleton_824186B0 *skeleton;/* 0x1c */
    char pad20[0x4];
    int busy;                   /* 0x24 */
    int joint;                  /* 0x28 */
    char pad2c[0x54];
    __vector4 anchor;           /* 0x80 */
    __vector4 direction;        /* 0x90 */
    char padA0[0x74];
    void *animation;            /* 0x114 */
    char pad118[0x168];
    int timer;                  /* 0x280 */
};

struct Self_824186B0 {
    char pad0[0x20];
    std::vector<void *> queue;  /* 0x20 */
};

extern "C" {
extern const __vector4 lbl_821962C0;
extern const float lbl_821CA45C[2];
void fn_8241B4E0(Self_824186B0 *self, void *item, int flags);
Player_824186B0 *fn_82417F58(Self_824186B0 *self);
void fn_822AC918(void *node, int joint, __vector4 *anchor, __vector4 *direction);
void fn_822C8C08(void *animation, const char *name);
void fn_822B70F0(Player_824186B0 *player, float weight, int slot);
}

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Normalize4p(const __vector4 *pv)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(*pv, *pv);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(*pv, rsq);
    return __vsel(result, d, mask);
}

static __forceinline Bone_824186B0 *GetRoot(const Skeleton_824186B0 *s)
{
    return s->bones[s->root];
}

static __forceinline void *GetRoot2(const Skeleton_824186B0 *s)
{
    return s->bones[s->root]->node;
}

extern "C" void fn_824186B0(Self_824186B0 *self)
{
    for (std::vector<void *>::const_iterator it = self->queue.begin(); it != self->queue.end(); ++it)
        fn_8241B4E0(self, *it, 0);
    if (fn_82417F58(self) != 0 && fn_82417F58(self)->busy == 0) {
        Player_824186B0 *p = fn_82417F58(self);
        Skeleton_824186B0 *s = p->skeleton;
        int joint = p->joint;
        __vector4 anchor = lbl_821962C0;
        __vector4 direction;

        fn_822AC918(s->bones[s->root]->node, joint, &anchor, &direction);
        {
            __vector4 n = Normalize4p(&direction);
            p->anchor = anchor;
            p->direction = n;
        }
        fn_822C8C08(p->animation, "idle");
        p->timer = 0;
        fn_822B70F0(p, lbl_821CA45C[1], 0);
        p->owner->state = 0;
    }
}
