// Havok: moves the two constraint pivots (translations of the constraint's local transforms) along
// each frame's first axis so that they coincide, weighting the correction by the bodies' inverse
// inertia (block of rows/columns 1..2 of the inverse inertia in constraint space).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __lvlx(const void *, int);
void __stvewx(__vector4, void *, int);
}

class hkVector4;
class hkMatrix3;

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = x; }
    __forceinline hkQuadReal getQuad() const { return __vspltw(__lvlx(&m_real, 0), 0); }
    float m_real;
};

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void addMul4(const hkSimdReal &s, const hkVector4 &a) { m_quad = __vmaddfp(a.m_quad, s.getQuad(), m_quad); }
    __forceinline float dot3(const hkVector4 &v) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

extern "C" void fn_82CEBD88(hkMatrix3 *m);                       // hkMatrix3::transpose
extern "C" void fn_82CECC38(hkMatrix3 *m, const hkMatrix3 *r);   // hkMatrix3::changeBasis

class hkMatrix3 {
public:
    __forceinline hkMatrix3() {}
    __forceinline hkMatrix3(const hkMatrix3 &m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    __forceinline float &operator()(int r, int c) { return (&m_col0)[c](r); }
    __forceinline const float &operator()(int r, int c) const { return (&m_col0)[c](r); }
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void transpose() { fn_82CEBD88(this); }
    __forceinline void changeBasis(const hkMatrix3 &r) { fn_82CECC38(this, &r); }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

class hkTransform {
public:
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
};

class hkpMotion {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void getInertiaInvLocal(hkMatrix3 &inertiaInv) const;
};

struct hkpEntity_82DED050 {
    char pad00[0xe0];
    hkpMotion m_motion;                 // 0xe0
    char padE4[0x8c];
    hkVector4 m_centerOfMassWorld;      // 0x170
};

struct Transforms_82DED050 {
    char pad00[0x10];
    hkTransform m_transformA;           // +0x10
    hkTransform m_transformB;           // +0x50
};

class ConstraintData_82DED050 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int getType() const;
    Transforms_82DED050 m_atoms;        // 0x10 (vfptr padded to 16)
};

struct Action_82DED050 {
    char pad00[0xc];
    ConstraintData_82DED050 *m_data;    // 0x0c
    char pad10[4];
    hkpEntity_82DED050 *m_entityA;      // 0x14
    hkpEntity_82DED050 *m_entityB;      // 0x18
};

extern "C" void fn_82DED050(Action_82DED050 *self)
{
    ConstraintData_82DED050 *data = self->m_data;
    int type = data->getType();
    if (type == 1 || type == 2) {
        hkpEntity_82DED050 *entityA = self->m_entityA;
        hkpEntity_82DED050 *entityB = self->m_entityB;
        Transforms_82DED050 &t = data->m_atoms;

        hkMatrix3 invA;
        entityA->m_motion.getInertiaInvLocal(invA);
        {
            hkMatrix3 r = t.m_transformA.m_rotation;
            r.transpose();
            invA.changeBasis(r);
        }
        float wA = (invA(1, 1) + invA(2, 1)) + (invA(1, 2) + invA(2, 2));

        hkMatrix3 invB;
        entityB->m_motion.getInertiaInvLocal(invB);
        {
            hkMatrix3 r = t.m_transformB.m_rotation;
            r.transpose();
            invB.changeBasis(r);
        }
        float wB = (invB(1, 1) + invB(2, 1)) + (invB(1, 2) + invB(2, 2));

        hkTransform &tA = t.m_transformA;
        hkTransform &tB = t.m_transformB;
        hkVector4 relA;
        relA.setSub4(t.m_transformA.m_translation, entityA->m_centerOfMassWorld);
        float dA = relA.dot3(tA.m_rotation.getColumn(0));
        hkVector4 relB;
        relB.setSub4(t.m_transformB.m_translation, entityB->m_centerOfMassWorld);
        float dB = relB.dot3(tB.m_rotation.getColumn(0));

        float x = (dA - dB) * (1.0f / (wA + wB));
        float sA = x * wB - dA;
        float sB = -(x * wA) - dB;
        relA.addMul4(sA, tA.m_rotation.getColumn(0));
        relB.addMul4(sB, tB.m_rotation.getColumn(0));
        t.m_transformA.m_translation.setAdd4(relA, entityA->m_centerOfMassWorld);
        t.m_transformB.m_translation.setAdd4(relB, entityB->m_centerOfMassWorld);
    }
}
