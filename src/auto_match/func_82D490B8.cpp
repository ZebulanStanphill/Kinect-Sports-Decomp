#include "xdk/vectorintrinsics.h"

struct ProfTls_82D490B8 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
};

struct hkVector4 {
    __vector4 m_quad;

    inline void setAll(float x)
    {
        m_quad.vector4_f32[0] = x;
        m_quad = __vspltw(m_quad, 0);
    }

    inline void setMin4(const hkVector4 &a, const hkVector4 &b)
    {
        m_quad = __vminfp(a.m_quad, b.m_quad);
    }

    inline void setMax4(const hkVector4 &a, const hkVector4 &b)
    {
        m_quad = __vmaxfp(a.m_quad, b.m_quad);
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;

    inline void setEmpty()
    {
        m_min.setAll(3.40282e+38f);
        m_max.setAll(-3.40282e+38f);
    }

    inline void includeAabb(const hkAabb &aabb)
    {
        m_min.setMin4(m_min, aabb.m_min);
        m_max.setMax4(m_max, aabb.m_max);
    }
};

struct hkpShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void getAabb(const void *localToWorld, float tolerance, hkAabb &out) const;
};

struct hkpShapeContainer {
    virtual void c0();
    virtual void c1();
    virtual int getFirstKey() const;
    virtual int getNextKey(int key) const;
    virtual void c4();
    virtual const hkpShape *getChildShape(int key, void *buffer) const;
};

struct hkpShapeCollection {
    int unk[4];
    hkpShapeContainer container;
};

extern "C" unsigned int lbl_8323B4A0;
extern "C" void *KeTlsGetValue(unsigned int index);
extern "C" unsigned __int64 __mftb(void);

extern "C" void fn_82D490B8(const hkpShapeCollection *self, const void *localToWorld, float tolerance,
                            hkAabb *out)
{
    ProfTls_82D490B8 *t = (ProfTls_82D490B8 *)KeTlsGetValue(lbl_8323B4A0);
    void **p = t->cur;
    if (p < t->end) {
        p[0] = (void *)"TthkpShapeCollection::getAabb";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
    out->setEmpty();
    const hkpShapeContainer *c = &self->container;
    for (int key = c->getFirstKey(); key != -1; key = c->getNextKey(key)) {
        unsigned char buffer[512];
        const hkpShape *child = c->getChildShape(key, buffer);
        hkAabb childAabb;
        child->getAabb(localToWorld, tolerance, childAabb);
        out->includeAabb(childAabb);
    }
    t = (ProfTls_82D490B8 *)KeTlsGetValue(lbl_8323B4A0);
    p = t->cur;
    if (p < t->end) {
        p[0] = (void *)"Et";
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}
