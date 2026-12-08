// Havok: adds an entity to a constraint chain: the pivot in world space from the last chain
// entity and from the new one, their relative rotation, then the new link (fn_82DA1108) and
// the entity reference (fn_82D9CDC0).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
}

typedef __vector4 hkQuadReal;
class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkQuadReal &x) { q = x; }
    hkQuadReal q;
};

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { q = v.q; }
    __forceinline hkVector4 &operator=(const hkVector4 &v) { q = v.q; return *this; }
    __forceinline hkSimdReal getSimdAt3() const { return __vspltw(q, 3); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &a) { q = __vmaddfp(a.q, r.q, q); }
    __forceinline void subMul4(hkSimdReal r, const hkVector4 &a) { q = __vnmsubfp(a.q, r.q, q); }
    __forceinline hkSimdReal dot4(const hkVector4 &a) const { return __vspltw(__vmsum4fp(q, a.q), 0); }
    __forceinline void setXYZW(const hkVector4 &xyz, hkSimdReal w) { q = __vrlimi(xyz.q, w.q, 1, 0); }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        q = __vsubfp(__vmulfp(__vpermwi(a.q, 99), __vpermwi(b.q, 135)),
                     __vmulfp(__vpermwi(a.q, 135), __vpermwi(b.q, 99)));
    }
    hkQuadReal q;
};

class hkQuaternion {
public:
    __forceinline void setMulInverse(const hkQuaternion &q0, const hkQuaternion &q1)
    {
        hkVector4 h;
        h.setCross(q1.m_vec, q0.m_vec);
        h.subMul4(q0.m_vec.getSimdAt3(), q1.m_vec);
        h.addMul4(q1.m_vec.getSimdAt3(), q0.m_vec);
        m_vec.setXYZW(h, q0.m_vec.dot4(q1.m_vec));
    }
    hkVector4 m_vec;
};

struct hkTransform_82DF5818 {
    hkVector4 m_col[4];
};

struct hkpCollidable_82DF5818 {
    const void *m_shape;            /* 0x00 */
    unsigned int m_shapeKey;        /* 0x04 */
    const void *m_motion;           /* 0x08 */
    const void *m_parent;           /* 0x0c */
    signed char m_ownerOffset;      /* 0x10 */
    char pad11[0x7];
    unsigned char m_type;           /* 0x18 */
    char pad19[0x7];
};

struct hkpEntity_82DF5818 {
    char pad0[0x10];
    hkpCollidable_82DF5818 m_collidable;    /* 0x10 */
    char pad30[0xc0];
    hkTransform_82DF5818 m_transform;       /* 0xf0 */
    char pad130[0x30];
    hkQuaternion m_rotation;                /* 0x160 */
};

struct ChainInfo_82DF5818 {
    hkVector4 m_pivotInA;           /* 0x00 */
    hkVector4 m_pivotInB;           /* 0x10 */
    hkQuaternion m_aTc;             /* 0x20 */
    hkVector4 m_unused;             /* 0x30 */
    void *m_motors[3];              /* 0x40 */
};

struct Chain_82DF5818 {
    char pad0[0xc];
    void *m_instance;                       /* 0x0c */
    char pad10[0x28];
    hkpEntity_82DF5818 **m_entities;        /* 0x38 */
    int m_numEntities;                      /* 0x3c */
};

extern "C" void fn_82CE5088(hkVector4 *out, const hkTransform_82DF5818 *t, const hkVector4 *p);
extern "C" void fn_82DA1108(void *instance, const hkVector4 *pivotA, const hkVector4 *pivotB,
                            const hkQuaternion *rotation, void *motor0, void *motor1, void *motor2);
extern "C" void fn_82D9CDC0(Chain_82DF5818 *self, hkpEntity_82DF5818 *entity);

static __forceinline hkpEntity_82DF5818 *GetEntity(const hkpCollidable_82DF5818 *c)
{
    if (c->m_type == 1)
        return (hkpEntity_82DF5818 *)((char *)c + c->m_ownerOffset);
    return 0;
}

extern "C" void fn_82DF5818(Chain_82DF5818 *self, hkpEntity_82DF5818 *entity, const hkVector4 *pivot,
                            void *motor0, void *motor1, void *motor2)
{
    void *instance = self->m_instance;
    hkpEntity_82DF5818 *last = GetEntity(&self->m_entities[self->m_numEntities - 1]->m_collidable);
    hkpEntity_82DF5818 *next = GetEntity(&entity->m_collidable);
    ChainInfo_82DF5818 info;

    fn_82CE5088(&info.m_pivotInA, &last->m_transform, pivot);
    fn_82CE5088(&info.m_pivotInB, &next->m_transform, pivot);
    info.m_aTc.setMulInverse(next->m_rotation, last->m_rotation);
    info.m_motors[0] = motor0;
    info.m_motors[1] = motor1;
    info.m_motors[2] = motor2;
    fn_82DA1108(instance, &info.m_pivotInA, &info.m_pivotInB, &info.m_aTc, info.m_motors[0], info.m_motors[1],
                info.m_motors[2]);
    fn_82D9CDC0(self, entity);
}
