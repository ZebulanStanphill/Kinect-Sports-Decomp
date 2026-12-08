// Havok, probably hkp3AxisSweep::getAabbFromNode(const hkpBpNode &node, hkAabb &aabb) const: the node's
// integer end point values on the three axes, scaled back to world space with the broad phase's 16-bit
// quantisation (offset low +0x40, scale +0x60).
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkAabb.h"

struct BpNode_8308AF58 {
    hkUint16 min_y; // +0x0
    hkUint16 min_z; // +0x2
    hkUint16 max_y; // +0x4
    hkUint16 max_z; // +0x6
    hkUint16 min_x; // +0x8
    hkUint16 max_x; // +0xA
};

struct BpEndPoint_8308AF58 {
    hkUint16 m_value;     // +0x0
    hkUint16 m_nodeIndex; // +0x2
};

struct BpAxis_8308AF58 {
    hkArrayBase<BpEndPoint_8308AF58> m_endPoints; // +0x0
};

struct Sweep_8308AF58 {
    char pad00[0x40];
    hkVector4 m_offsetLow;       // +0x40
    hkVector4 m_offsetHigh;      // +0x50
    hkVector4 m_scale;           // +0x60
    hkVector4 m_offsetLow32bit;  // +0x70
    hkVector4 m_offsetHigh32bit; // +0x80
    hkVector4 m_scale32bit;      // +0x90
    char padA0[0xc];
    BpAxis_8308AF58 m_axis[3]; // +0xAC
};

extern "C" void fn_8308AF58(const Sweep_8308AF58 *self, const BpNode_8308AF58 &node, hkAabb &aabb)
{
    const BpEndPoint_8308AF58 *x = self->m_axis[0].m_endPoints.m_data;
    const BpEndPoint_8308AF58 *y = self->m_axis[1].m_endPoints.m_data;
    const BpEndPoint_8308AF58 *z = self->m_axis[2].m_endPoints.m_data;
    hkReal invX = 1.0f / self->m_scale(0);
    hkReal invY = 1.0f / self->m_scale(1);
    hkReal invZ = 1.0f / self->m_scale(2);
    hkVector4 max;
    max.set(hkReal(x[node.max_x].m_value) * invX, hkReal(y[node.max_y].m_value) * invY,
            hkReal(z[node.max_z].m_value) * invZ, 0.0f);
    hkVector4 min;
    min.set(hkReal(x[node.min_x].m_value) * invX, hkReal(y[node.min_y].m_value) * invY,
            hkReal(z[node.min_z].m_value) * invZ, 0.0f);
    aabb.m_max.setSub4(max, self->m_offsetLow);
    aabb.m_min.setSub4(min, self->m_offsetLow);
}
