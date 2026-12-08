// Havok: builds the world transform of one child (index) from the parent's orientation and the
// child's local orientation (quaternion product), copies its position and adds its scaled offset.
// 83.2% at "/O2 /QVMXReserve": everything but the order of the vector instructions of the
// quaternion product matches (statement order does not change it; how q0/q1 are read does).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Rotation_82E00628 {
    __vector4 col[3];
} Rotation_82E00628;

typedef struct Transform_82E00628 {
    Rotation_82E00628 rotation;
    __vector4 translation;
} Transform_82E00628;

typedef struct Output_82E00628 {
    __vector4 unk0;                 // 0x00
    Transform_82E00628 transform;   // 0x10
    __vector4 point;                // 0x50
} Output_82E00628;

typedef struct Child_82E00628 {
    char pad0[0x50];
    __vector4 position;             // 0x50
    char pad60[0x20];
    __vector4 offset;               // 0x80
    char pad90[0x20];
    __vector4 orientation;          // 0xb0
    char padC0[0x20];
} Child_82E00628;

typedef struct Parent_82E00628 {
    char pad0[0x160];
    __vector4 orientation;          // 0x160
} Parent_82E00628;

typedef struct Scale_82E00628 {
    char pad0[0x20];
    float scale;                    // 0x20
    char pad24[0xc];
} Scale_82E00628;

typedef struct ScaleTable_82E00628 {
    char pad0[8];
    Scale_82E00628 *entries;        // 0x08
} ScaleTable_82E00628;

typedef struct Source_82E00628 {
    char pad0[0x18];
    Parent_82E00628 *parent;        // 0x18
    char pad1c[0x18];
    ScaleTable_82E00628 *scales;    // 0x34
    char pad38[0x10];
    Child_82E00628 *children;       // 0x48
} Source_82E00628;

typedef struct Owner_82E00628 {
    char pad0[0x10];
    Output_82E00628 *outputs;       // 0x10
} Owner_82E00628;

void fn_82CE6010(Rotation_82E00628 *self, const __vector4 *q);

static __forceinline void QuaternionMul(__vector4 *self, const __vector4 *q0, const __vector4 *q1)
{
#define a (*q0)
#define b (*q1)
    __vector4 a_zxy = __vpermwi(a, 135);
    __vector4 b_yzx = __vpermwi(b, 99);
    __vector4 dot = __vmsum3fp(a, b);
    __vector4 b_zxy = __vpermwi(b, 135);
    __vector4 ab = __vmulfp(a, b);
    __vector4 a_yzx = __vpermwi(a, 99);
    __vector4 aw = __vspltw(a, 3);
    __vector4 m0 = __vmulfp(a_zxy, b_yzx);
    __vector4 bw = __vspltw(b, 3);
    __vector4 m1 = __vmulfp(a_yzx, b_zxy);
    __vector4 w = __vsubfp(ab, __vspltw(dot, 0));
    __vector4 r = __vsubfp(m1, m0);

    r = __vmaddfp(b, aw, r);
    r = __vmaddfp(a, bw, r);
    *self = __vrlimi(r, w, 1, 0);
#undef a
#undef b
}

static __forceinline __vector4 SimdReal(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82E00628(Owner_82E00628 *self, Source_82E00628 *source, unsigned char index)
{
    Child_82E00628 *child = &source->children[index];
    Output_82E00628 *out = &self->outputs[index];
    Transform_82E00628 *transform = &out->transform;
    __vector4 q;

    QuaternionMul(&q, &source->parent->orientation, &child->orientation);
    fn_82CE6010(&transform->rotation, &q);
    transform->translation = child->position;
    out->point = __vmaddfp(child->offset, SimdReal(source->scales->entries[index].scale), child->position);
}
