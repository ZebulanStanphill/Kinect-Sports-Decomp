// Havok hkpBoxShape::getSupportingVertex(const hkVector4 &direction, hkcdVertex &out) (vtable
// ??_7hkpBoxShape@@6B@ +0x38): half extents with the signs of the direction; the vertex id is the
// lessZero mask of the result (xyz bits), stored in w as an int24 (id | 0x3f000000).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vctsxs(__vector4 v, int shift);

typedef struct BoxShape_82D3CB90 {
    char pad0[0x20];
    __vector4 halfExtents;          // 0x20
} BoxShape_82D3CB90;

typedef union Vertex_82D3CB90 {
    __vector4 v;
    int i[4];
} Vertex_82D3CB90;

extern const __vector4 lbl_8209AB20;    // sign mask (0x80000000 x4)
extern const __vector4 lbl_8217D960;    // (1, 1, 1, 1)
extern const __vector4 lbl_82138400;    // (8, 4, 2, 1)

static __forceinline int GetMask(__vector4 mask, int m)
{
    __vector4 bits = __vmsum4fp(__vand(mask, lbl_8217D960), lbl_82138400);
    Vertex_82D3CB90 r;

    r.v = __vctsxs(bits, 0);
    return r.i[0] & m;
}

void fn_82D3CB90(const BoxShape_82D3CB90 *self, const __vector4 *direction, __vector4 *out)
{
    __vector4 s;
    __vector4 mask;
    Vertex_82D3CB90 support;
    int id;

    s = __vxor(self->halfExtents, __vand(*direction, lbl_8209AB20));
    mask = __vcmpgtfp(__vspltisw(0), s);
    id = GetMask(mask, 14);
    support.v = s;
    support.i[3] = id | 0x3f000000;
    *out = support.v;
}
