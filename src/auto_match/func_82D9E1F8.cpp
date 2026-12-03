// One case of the constraint atom jacobian builder (fn_82D9D8F8): three angular jacobians, one about
// each axis, each built from two axes of the first rotation and one of the second.
#include "havok/hkVector4.h"

struct Runtime_82D9E1F8 {
    hkVector4 m_vec[11]; // 0x00: two rotations at 0x50 and 0x80
    char pad[0x8];       // 0xb0
    int m_numJacobians;  // 0xb8
};

// The three axes the angular jacobian builder reads (fn_830A5D78).
struct AngularInfo_82D9E1F8 {
    hkVector4 m_axis0; // 0x00
    hkVector4 m_axis1; // 0x10
    hkVector4 m_axis2; // 0x20
};

extern "C" int lbl_83184694[]; // 0, 1, 2, 0, 1: the next axes of each axis
extern "C" void fn_830A5D78(AngularInfo_82D9E1F8 *info, void *in, void *out);

extern "C" void fn_82D9E1F8(void *unused0, int **cursor, float **schema, void *unused1, Runtime_82D9E1F8 *rt,
                            void *in, void *out)
{
    AngularInfo_82D9E1F8 info0;
    info0.m_axis0 = rt->m_vec[5];
    info0.m_axis2 = rt->m_vec[9];
    info0.m_axis1 = rt->m_vec[7];
    fn_830A5D78(&info0, in, out);
    AngularInfo_82D9E1F8 info1;
    info1.m_axis0 = rt->m_vec[6];
    info1.m_axis1 = info0.m_axis0;
    info1.m_axis2 = rt->m_vec[10];
    fn_830A5D78(&info1, in, out);
    info1.m_axis1 = info1.m_axis0;
    info1.m_axis0 = info0.m_axis1;
    info1.m_axis2 = rt->m_vec[8];
    fn_830A5D78(&info1, in, out);
    rt->m_numJacobians += 3;
}
