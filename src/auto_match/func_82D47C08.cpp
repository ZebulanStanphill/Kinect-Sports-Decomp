// Forwards a contact point to the wrapped collector after rotating its first vector by the
// body's transform (the pointer at body + 8).
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned u[4]; } __vector4;
extern "C" {
 __vector4 __vspltw(__vector4, unsigned);
 __vector4 __vmulfp(__vector4, __vector4);
 __vector4 __vmaddfp(__vector4, __vector4, __vector4);
}

class hkVector4 { public:
    __vector4 q;
};

class hkRotation { public:
    hkVector4 col[3];
};

class hkTransform { public:
    hkRotation rotation;
    hkVector4 translation;
};

static __forceinline void SetRotatedDir(hkVector4 &out, const hkRotation &r, const hkVector4 &b)
{
    __vector4 b0 = __vspltw(b.q, 0);
    __vector4 b1 = __vspltw(b.q, 1);
    __vector4 b2 = __vspltw(b.q, 2);
    __vector4 r0 = __vmulfp(r.col[0].q, b0);
    __vector4 r1 = __vmaddfp(r.col[1].q, b1, r0);
    out.q = __vmaddfp(r.col[2].q, b2, r1);
}

struct Point_82D47C08 {
    hkVector4 direction;     // 0x00
    hkVector4 other;         // 0x10
};

struct Body_82D47C08 {
    void *shape;             // 0x00
    unsigned key;            // 0x04
    const hkTransform *transform;  // 0x08
};

class Collector_82D47C08 { public:
    virtual void add(const Body_82D47C08 &body, const Point_82D47C08 &point) = 0;
};

struct Wrapper_82D47C08 {
    void *vtable;            // 0x00
    int pad04;
    Collector_82D47C08 *child;  // 0x08
};

extern "C" void fn_82D47C08(Wrapper_82D47C08 *self, const Body_82D47C08 &body, const Point_82D47C08 &point)
{
    Point_82D47C08 local = point;
    SetRotatedDir(local.direction, body.transform->rotation, point.direction);
    self->child->add(body, local);
}
