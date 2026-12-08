// hkpConvexTransformShape::convertVertexIdsToVertices shape: the child shape fills the
// vertices (virtual slot 15), then each is moved by a copy of the shape's transform; w (the
// vertex id) is kept.
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" __vector4 __vspltw(__vector4, unsigned int);
extern "C" __vector4 __vaddfp(__vector4, __vector4);
extern "C" __vector4 __vmulfp(__vector4, __vector4);
extern "C" __vector4 __vmaddfp(__vector4, __vector4, __vector4);
extern "C" __vector4 __vrlimi(__vector4, __vector4, int, int);

class hkRotation;
class hkTransform;

class hkVector4 { public:
 __forceinline hkVector4() {}
 __forceinline hkVector4(const hkVector4 &v) { q = v.q; }
 __forceinline void operator=(const hkVector4 &v) { q = v.q; }
 __forceinline void _setRotatedDir(const hkRotation &r, const hkVector4 &b);
 __forceinline void _setTransformedPos(const hkTransform &t, const hkVector4 &b);
 __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { q = __vaddfp(a.q, b.q); }
 __forceinline void add4(const hkVector4 &a) { q = __vaddfp(q, a.q); }
 __forceinline void setXYZ(const hkVector4 &v) { q = __vrlimi(v.q, q, 1, 0); }
 __vector4 q;
};

class hkRotation { public:
 hkVector4 col0, col1, col2;
};
class hkTransform { public:
 hkRotation rotation;
 hkVector4 translation;
};

__forceinline void hkVector4::_setRotatedDir(const hkRotation &r, const hkVector4 &b) {
  __vector4 b0 = __vspltw(b.q, 0);
  __vector4 r0 = __vmulfp(r.col0.q, b0);
  __vector4 b1 = __vspltw(b.q, 1);
  __vector4 r1 = __vmaddfp(r.col1.q, b1, r0);
  __vector4 b2 = __vspltw(b.q, 2);
  q = __vmaddfp(r.col2.q, b2, r1);
}
__forceinline void hkVector4::_setTransformedPos(const hkTransform &t, const hkVector4 &b) {
  hkVector4 r;
  r._setRotatedDir(t.rotation, b);
  q = __vaddfp(r.q, t.translation.q);
}

class Child_82D3D748 { public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void convertVertexIdsToVertices(const void *ids, int numIds, hkVector4 *verticesOut) const;
};

struct Shape_82D3D748 {
    char pad0[0x18];
    const Child_82D3D748 *child;
    int pad1c;
    hkTransform transform;
};

extern "C" void fn_82D3D748(const Shape_82D3D748 *self, const void *ids, int numIds, hkVector4 *verticesOut)
{
    self->child->convertVertexIdsToVertices(ids, numIds, verticesOut);
    hkTransform unaliased = self->transform;
    int i = numIds - 1;
    do {
        hkVector4 &v = verticesOut[i];
        hkVector4 p;
        p._setTransformedPos(unaliased, v);
        v.setXYZ(p);
    } while (--i >= 0);
}
