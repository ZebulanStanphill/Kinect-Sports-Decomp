// Best: 95.60% at /O2 /QVMXReserve (register numbering of the a-columns vs lane-0 splats only).
// Havok: out = a * inverse(b) for transforms: b is copied, inverted in place with
// HK_REAL_EPSILON by fn_82D064E8, then multiplied (hkTransform::setMul shape: translation first).
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
}

class hkVector4;
class hkMatrix3 { public:
 hkVector4 &getColumn(int i);
 __vector4 m_col0;
 __vector4 m_col1;
 __vector4 m_col2;
};

class hkVector4 { public:
 __forceinline void operator=(const hkVector4 &v) { q = v.q; }
 __forceinline void _setRotatedDir(const hkMatrix3 &a, const hkVector4 &b)
 {
  __vector4 b0 = __vspltw(b.q, 0);
  __vector4 b1 = __vspltw(b.q, 1);
  __vector4 b2 = __vspltw(b.q, 2);
  __vector4 r = __vmulfp(a.m_col0, b0);
  r = __vmaddfp(b1, a.m_col1, r);
  q = __vmaddfp(b2, a.m_col2, r);
 }
 __vector4 q;
};

class hkTransform { public:
 __forceinline hkTransform() {}
 __forceinline hkTransform(const hkTransform &t)
 {
  m_rotation.m_col0 = t.m_rotation.m_col0; m_rotation.m_col1 = t.m_rotation.m_col1;
  m_rotation.m_col2 = t.m_rotation.m_col2; m_translation = t.m_translation;
 }
 hkMatrix3 m_rotation;
 hkVector4 m_translation;
};

extern "C" int fn_82D064E8(hkTransform *m, float epsilon);

extern "C" void fn_82D06DD8(hkTransform *out, const hkTransform &a, const hkTransform &b)
{
    hkTransform inv(b);
    fn_82D064E8(&inv, 1.192092896e-07f);

    hkVector4 h;
    hkVector4 c0, c1, c2;
    c0._setRotatedDir(a.m_rotation, *(const hkVector4 *)&inv.m_rotation.m_col0);
    c1._setRotatedDir(a.m_rotation, *(const hkVector4 *)&inv.m_rotation.m_col1);
    c2._setRotatedDir(a.m_rotation, *(const hkVector4 *)&inv.m_rotation.m_col2);
    h._setRotatedDir(a.m_rotation, inv.m_translation);
    h.q = __vaddfp(h.q, a.m_translation.q);
    out->m_rotation.m_col0 = c0.q;
    out->m_rotation.m_col1 = c1.q;
    out->m_rotation.m_col2 = c2.q;
    out->m_translation = h;
}
