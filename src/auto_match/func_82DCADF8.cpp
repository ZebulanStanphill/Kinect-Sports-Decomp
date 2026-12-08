// Havok hkpMoppObbVirtualMachine::queryObb shape: store the output array and the code, compute the
// world-space half extents of the oriented box (plus the radius), convert the box into the MOPP code's
// integer space (offset and scale from the code info), and walk the tree from the root.
// Keeps its fn_ name. Havok code: /O2 (flag file).
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vand(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
extern const __vector4 lbl_821CA820;   // sign-clearing mask
extern const __vector4 lbl_8209AB20;   // sign mask
}

class hkVector4 {
public:
    HK_FORCE_INLINE hkVector4() {}
    HK_FORCE_INLINE hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setAll(hkReal v) { m_quad = __vspltw(__lvlx(&v, 0), 0); }
    template <int I> HK_FORCE_INLINE void setBroadcast(const hkVector4 &v) { m_quad = __vspltw(v.m_quad, I); }
    HK_FORCE_INLINE void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setMul4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmulfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    HK_FORCE_INLINE void mul4(const hkVector4 &a) { m_quad = __vmulfp(m_quad, a.m_quad); }
    HK_FORCE_INLINE void setAbs4(const hkVector4 &a) { m_quad = __vand(a.m_quad, lbl_821CA820); }
    HK_FORCE_INLINE void setNeg4(const hkVector4 &a) { m_quad = __vxor(a.m_quad, lbl_8209AB20); }
    HK_FORCE_INLINE hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    HK_FORCE_INLINE const hkReal &operator()(int i) const { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_col0, m_col1, m_col2, m_translation;
};

struct hkpMoppCode {
    hkUint8 m_base[0x10];
    hkVector4 m_offset;      // +0x10: offset xyz, w = integer scale
    hkUint8 *m_data;         // +0x20
};

struct hkpMoppObbVirtualMachineQuery {
    int m_xHi, m_yHi, m_zHi, m_pad0;
    int m_xLo, m_yLo, m_zLo, m_pad1;
    int m_offset_x, m_offset_y, m_offset_z, m_primitiveOffset, m_shift, m_properties;
};

struct hkpMoppObbVirtualMachine {
    void *m_primitives_out;   // +0x0
    int m_pad0[3];
    int m_xHi, m_yHi, m_zHi, m_pad1;   // +0x10
    int m_xLo, m_yLo, m_zLo, m_pad2;   // +0x20
    const hkpMoppCode *m_code;         // +0x30
    int m_reindexMask;                 // +0x34
};

extern "C" void fn_82DCA2F0(hkpMoppObbVirtualMachine *self, const hkpMoppObbVirtualMachineQuery *query, const hkUint8 *commands, int offset);

extern "C" void fn_82DCADF8(hkpMoppObbVirtualMachine *self, const hkpMoppCode *code, const hkTransform &t, const hkVector4 &extent, hkReal radius, void *primitivesOut)
{
    self->m_primitives_out = primitivesOut;
    self->m_code = code;

    hkVector4 ex; ex.setBroadcast<0>(extent);
    hkVector4 ey; ey.setBroadcast<1>(extent);
    hkVector4 ez; ez.setBroadcast<2>(extent);
    hkVector4 lo; lo(0) = radius; lo.setBroadcast<0>(lo);
    hkVector4 ax; ax.setMul4(ex, t.m_col0); ax.setAbs4(ax);
    hkVector4 ay; ay.setMul4(ey, t.m_col1); ay.setAbs4(ay);
    hkVector4 az; az.setMul4(ez, t.m_col2); az.setAbs4(az);
    hkVector4 hi; hi.setAdd4(ax, ay); hi.add4(az); hi.add4(lo);

    hkVector4 center; center.setSub4(t.m_translation, code->m_offset);
    hkVector4 scale; scale.setAll(code->m_offset(3));

    hkVector4 ext = hi;
    hi.setAdd4(ext, center);
    lo.setNeg4(ext);
    lo.add4(center);
    hi.mul4(scale);
    lo.mul4(scale);

    hkpMoppObbVirtualMachineQuery query;
    query.m_offset_x = 0;
    query.m_offset_y = 0;
    query.m_offset_z = 0;
    query.m_primitiveOffset = 0;
    query.m_shift = 0;
    query.m_properties = 0;

    self->m_xHi = int(hi(0)) + 1;
    self->m_yHi = int(hi(1)) + 1;
    self->m_zHi = int(hi(2)) + 1;
    self->m_xLo = int(lo(0)) - 1;
    self->m_yLo = int(lo(1)) - 1;
    self->m_zLo = int(lo(2)) - 1;

    query.m_xHi = (self->m_xHi >> 16) + 1;
    query.m_yHi = (self->m_yHi >> 16) + 1;
    query.m_zHi = (self->m_zHi >> 16) + 1;
    query.m_xLo = self->m_xLo >> 16;
    query.m_yLo = self->m_yLo >> 16;
    query.m_zLo = self->m_zLo >> 16;

    const hkUint8 *commands = code->m_data;
    self->m_reindexMask = (*commands == 13) ? -1 : 0;
    fn_82DCA2F0(self, &query, commands, 0);
}
