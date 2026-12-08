#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;

extern "C" void *memcpy(void *dest, const void *src, unsigned int count);

class hkVector4 {
public:
    HK_FORCE_INLINE hkVector4() {}
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __vector4 m_quad;
};

class hkContactPoint {
public:
    hkVector4 m_position;            // +0x00
    hkVector4 m_separatingNormal;    // +0x10
};

struct __declspec(align(16)) hkpSolverResults_82D5BDC0 {
    hkUint8 m_data[0x10];
};

struct __declspec(align(16)) hkpContactData_82D5BDC0 {
    hkReal m_a;                      // +0x00
    hkReal m_b;                      // +0x04
    hkUint8 m_pad[0x28];
};

struct __declspec(align(16)) hkpContactPointProperties {
    hkpSolverResults_82D5BDC0 m_solverResults;   // +0x00
    hkpContactData_82D5BDC0 m_data;              // +0x10
};

#define HK_REAL_MAX 3.40282e+38f

struct ToiInfo_82D5BDC0 {
    HK_FORCE_INLINE ToiInfo_82D5BDC0()
    {
        m_t.m_time = HK_REAL_MAX;
        m_data.m_a = 0.0f;
        m_data.m_b = 0.0f;
    }
    hkContactPoint m_contactPoint;              // +0x00
    struct Time {
        hkReal m_time;
        hkReal m_separatingVelocity;
    } m_t;                                      // +0x20
    hkpSolverResults_82D5BDC0 m_solverResults;  // +0x30
    hkpContactData_82D5BDC0 m_data;             // +0x40
};

struct hkpProcessCdPoint {
    hkUint8 m_data[0x30];
};

struct hkpProcessCollisionOutput {
    hkpProcessCdPoint *m_firstFreeContactPoint;   // +0x0
    class hkpConstraintOwner *m_constraintOwner;  // +0x4
    hkUint8 m_pad0[8];
    hkpProcessCdPoint m_contactPoints[0x100];     // +0x10
    ToiInfo_82D5BDC0 m_toi;                       // +0x3010
    void *m_potentialContacts;                    // +0x3080
    hkUint8 m_pad1[0xc];
};

struct __declspec(align(16)) hkpProcessCollisionOutputBackup {
    HK_FORCE_INLINE hkpProcessCollisionOutputBackup(const hkpProcessCollisionOutput &output)
        : m_firstFreeContactPoint(output.m_firstFreeContactPoint)
    {
        m_toi = output.m_toi;
        if ((int)output.m_potentialContacts != 0) {
            memcpy(m_potentialContacts, output.m_potentialContacts, sizeof(m_potentialContacts));
        }
    }
    hkpProcessCdPoint *m_firstFreeContactPoint;   // +0x0
    hkUint8 m_potentialContacts[0x1008];          // +0x4
    ToiInfo_82D5BDC0 m_toi;                       // +0x1010
};

extern "C" hkpProcessCollisionOutputBackup *fn_82D5BDC0(hkpProcessCollisionOutputBackup *self,
                                                        const hkpProcessCollisionOutput &output)
{
    hkpProcessCollisionOutputBackup *selfCopy = self;
    selfCopy->hkpProcessCollisionOutputBackup::hkpProcessCollisionOutputBackup(output);
    return selfCopy;
}
