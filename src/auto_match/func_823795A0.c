// Places each of the object's three attached parts at (owner position + normalized owner
// direction * distance), with the shared up vector, and refreshes it.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Node_823795A0 Node_823795A0;
typedef struct NodeVtbl_823795A0 {
    void *f0;
    void *f4;
    void (*refresh)(Node_823795A0 *self, int flags, int arg);
} NodeVtbl_823795A0;
struct Node_823795A0 {
    NodeVtbl_823795A0 *vt;
};

typedef struct Part_823795A0 {
    char pad0[0x1b0];
    Node_823795A0 *node;
} Part_823795A0;

typedef struct Owner_823795A0 {
    char pad0[0x50];
    __vector4 position;     // 0x50
    char pad60[0x70];
    __vector4 direction;    // 0xd0
} Owner_823795A0;

typedef struct Self_823795A0 {
    Owner_823795A0 *owner;
    char pad4[0x1cc];
    Part_823795A0 *parts[3];    // 0x1d0
} Self_823795A0;

extern void fn_82590C38(Node_823795A0 *node, __vector4 position, __vector4 up);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_823795A0(Self_823795A0 *self, float distance)
{
    int i;

    for (i = 0; i < 3; i++) {
        Part_823795A0 *part = self->parts[i];
        if (part != 0) {
            Owner_823795A0 *owner = self->owner;
            Node_823795A0 *node = part->node;
            __vector4 up = __VMXGetReg(72);
            fn_82590C38(
                node,
                __vmaddfp(Normalize3(owner->direction), Replicate(distance), owner->position),
                up);
            node->vt->refresh(node, 0x18, 0);
        }
    }
}
