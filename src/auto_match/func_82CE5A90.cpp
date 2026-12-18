// hkQuaternion::setAndNormalize(const hkRotation &r) (Common/Base/Math/Quaternion/hkQuaternion.cpp):
// the rotation to quaternion conversion (fn_82CE57B0, _set in Havok), then normalize4. Built in
// the LTCG lane with fn_82CE57B0: the original keeps using r3 after the call because link-time
// code generation knew the callee leaves it alone.
#include "havok/hkQuaternion.h"
#include "havok/hkRotation.h"

extern "C" void fn_82CE57B0(hkQuaternion *self, const hkRotation &r);

extern "C" void fn_82CE5A90(hkQuaternion *self, const hkRotation &r)
{
    fn_82CE57B0(self, r);
    self->m_vec.normalize4();
}
