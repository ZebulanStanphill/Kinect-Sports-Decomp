// Havok: for every body of the owner's list (count at owner->info->+0x9c) that exists and is not
// fixed (motion type 5), and unless i > 0 and the first two list entries are the same body, moves
// the body's angular velocity towards the target's inverse-rotated angular velocity and its linear
// velocity towards the target's linear velocity, each change clamped to +-(scale * 10) per component,
// through the motion's virtual setAngularVelocity / setLinearVelocity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
extern const __vector4 lbl_82132D00;   // Havok's zero vector
extern const __vector4 lbl_8209AB20;   // sign mask
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { q = v.q; }
    __forceinline void setAll(float x) { q.vector4_f32[0] = x; q = __vspltw(q, 0); }
    __forceinline void setNeg4(const hkVector4 &v) { q = __vxor(v.q, lbl_8209AB20); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { q = __vaddfp(a.q, b.q); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { q = __vsubfp(a.q, b.q); }
    __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { q = __vminfp(a.q, b.q); }
    __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { q = __vmaxfp(a.q, b.q); }
    hkQuadReal q;
};

struct hkRotation {
    hkVector4 col[3];
};

static __forceinline void SetRotatedInverseDir(hkVector4 &out, const hkRotation &r, const hkVector4 &v)
{
    hkQuadReal d0 = __vmsum3fp(r.col[0].q, v.q);
    hkQuadReal d1 = __vmsum3fp(r.col[1].q, v.q);
    hkQuadReal d2 = __vmsum3fp(r.col[2].q, v.q);
    out.q = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

class Motion_82DFD358 {
public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void setLinearVelocity(const hkVector4 &v);    // 0x40
    virtual void setAngularVelocity(const hkVector4 &v);   // 0x44
    __forceinline const hkVector4 &getLinearVelocity() const { return *(const hkVector4 *)(m_data + 0xc7); }
    __forceinline const hkVector4 &getAngularVelocity() const { return *(const hkVector4 *)(m_data + 0xd7); }
    char pad4[4];
    unsigned char m_type;          // 0x08
    char m_data[0xe3];             // 0x09: m_linearVelocity at 0xd0, m_angularVelocity at 0xe0
};

struct Body_82DFD358 {
    char pad0[0xe0];
    Motion_82DFD358 m_motion;      // 0xe0
};

struct Target_82DFD358 {
    char pad0[0x10];
    hkVector4 linearVelocity;      // 0x10
    hkVector4 angularVelocity;     // 0x20
    char pad30[0x20];
    hkRotation rotation;           // 0x50
};

struct Entry_82DFD358 {
    char pad0[0x30];
    const Target_82DFD358 *target;   // 0x30
    char pad34[0x2c];
};

struct Info_82DFD358 {
    char pad0[0x9c];
    int count;                     // 0x9c
};

struct Owner_82DFD358 {
    char pad0[0x1c];
    const Info_82DFD358 *info;     // 0x1c
};

extern "C" void fn_82DFD358(const Owner_82DFD358 *self, float scale, const Entry_82DFD358 *entries,
                            Body_82DFD358 **bodies)
{
    for (int i = 0; i < self->info->count; i++) {
        const Entry_82DFD358 &entry = entries[i];
        Body_82DFD358 *body = bodies[i];
        if (body == 0 || body->m_motion.m_type == 5) {
            continue;
        }
        if (i != 0 && bodies[0] == bodies[1]) {
            continue;
        }
        float maxChange = scale * 10.0f;
        hkVector4 maxAngular;
        maxAngular.setAll(maxChange);
        hkVector4 maxLinear;
        maxLinear.setAll(maxChange);

        hkVector4 angular;
        SetRotatedInverseDir(angular, entry.target->rotation, entry.target->angularVelocity);
        hkVector4 linear;
        linear = entry.target->linearVelocity;

        Motion_82DFD358 *motion = &body->m_motion;
        {
            hkVector4 d;
            d.setSub4(angular, motion->getAngularVelocity());
            d.setMin4(d, maxAngular);
            maxAngular.setNeg4(maxAngular);
            d.setMax4(d, maxAngular);
            angular.setAdd4(motion->getAngularVelocity(), d);
        }
        {
            hkVector4 d;
            d.setSub4(linear, motion->getLinearVelocity());
            d.setMin4(d, maxLinear);
            maxLinear.setNeg4(maxLinear);
            d.setMax4(d, maxLinear);
            linear.setAdd4(motion->getLinearVelocity(), d);
        }
        motion->setAngularVelocity(angular);
        motion->setLinearVelocity(linear);
    }
}
