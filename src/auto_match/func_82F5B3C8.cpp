// Skeleton chain: each update measures the length of the three bones from joint `index` (positions at
// +0x50..+0x80 of the 0x1C0-byte joint) and tells the tracker (vtable slot 2) which joint to follow:
// none when the joint is not a chain (type != 2) or when the length changed by more than the
// tolerance since the previous update.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
float fn_8306E888(float x);
extern float lbl_821660E4;
}

struct Joint_82F5B3C8 {
    char pad0[0x30];
    int type;                   /* 0x30 */
    int target;                 /* 0x34 */
    char pad38[0x18];
    __vector4 points[4];        /* 0x50 */
    char pad90[0x130];
};

struct Skeleton_82F5B3C8 {
    char pad0[0x8];
    int frame;                  /* 0x08 */
};

class Tracker_82F5B3C8 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Follow(Skeleton_82F5B3C8 *skeleton, int target);
    virtual void Slot3();
    virtual void Update(void *state);
};

struct Chain_82F5B3C8 {
    Tracker_82F5B3C8 *tracker;  /* 0x00 */
    void *owner;                /* 0x04 */
    int pad8;
    int frame;                  /* 0x0c */
    char state[0x14];           /* 0x10 */
    float length;               /* 0x24 */

    bool IsActive() const { return owner != 0 && tracker != 0; }
};

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

extern "C" void fn_82F5B3C8(Chain_82F5B3C8 *self, Joint_82F5B3C8 *joints, int index)
{
    Joint_82F5B3C8 *joint;
    float length;
    int target;

    if (joints == 0 || !self->IsActive())
        return;
    self->frame = ((Skeleton_82F5B3C8 *)joints)->frame;
    self->tracker->Update(self->state);
    joint = &joints[index];
    if (joint->type != 2) {
        self->tracker->Follow((Skeleton_82F5B3C8 *)joints, joint->target);
        self->length = 0.0f;
        return;
    }
    {
        const __vector4 *p = joint->points;
        float a = Length3(__vsubfp(p[3], p[2])).vector4_f32[0];
        float b = Length3(__vsubfp(p[2], p[1])).vector4_f32[0];
        float c = Length3(__vsubfp(p[1], p[0])).vector4_f32[0];
        length = c + b + a;
    }
    if (self->length != 0.0f && fn_8306E888(length - self->length) / self->length >= lbl_821660E4)
        target = 0;
    else
        target = joint->target;
    self->tracker->Follow((Skeleton_82F5B3C8 *)joints, target);
    self->length = length;
}
