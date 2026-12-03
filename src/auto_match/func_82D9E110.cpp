// One case of the constraint atom jacobian builder (fn_82D9D8F8): two angular jacobians about the axis the
// schema names, built from the two other axes of the first rotation and the axis of the second.
#include "havok/hkVector4.h"

struct Runtime_82D9E110 {
    hkVector4 m_vec[11]; // 0x00: two rotations at 0x50 and 0x80
    char pad[0x8];       // 0xb0
    int m_numJacobians;  // 0xb8
};

// The three axes the angular jacobian builder reads (fn_830A5D78).
struct AngularInfo_82D9E110 {
    hkVector4 m_axis0; // 0x00
    hkVector4 m_axis1; // 0x10
    hkVector4 m_axis2; // 0x20
};

extern "C" int lbl_83184694[]; // 0, 1, 2, 0, 1: the next axes of each axis
extern "C" void fn_830A5D78(AngularInfo_82D9E110 *info, void *in, void *out);

extern "C" void fn_82D9E110(void *unused0, int **cursor, float **schema, void *unused1, Runtime_82D9E110 *rt,
                            void *in, void *out)
{
    AngularInfo_82D9E110 info;
    int axis = *++(*cursor);

    info.m_axis1 = rt->m_vec[(&lbl_83184694[1])[axis] + 5];
    info.m_axis0 = rt->m_vec[(&lbl_83184694[2])[axis] + 5];
    info.m_axis2 = rt->m_vec[axis + 8];
    fn_830A5D78(&info, in, out);
    hkVector4 negated;
    negated.setNeg4(info.m_axis1);
    info.m_axis1 = info.m_axis0;
    info.m_axis0 = negated;
    fn_830A5D78(&info, in, out);
    rt->m_numJacobians += 2;
}
