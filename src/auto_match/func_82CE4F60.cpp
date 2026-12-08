#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMath.h"

// hkVector4::isOk3, a C unit with Matching C callers: it keeps its fn_ name.
extern "C" hkBool fn_82CE4EC0(const hkVector4 *v);

// hkVector4::isNormalized3(epsilon), written like its callee as a free function:
// the shared hkVector4 header declares neither member.
extern "C" hkBool fn_82CE4F60(const hkVector4 *v, hkReal epsilon)
{
    if (fn_82CE4EC0(v)) {
        hkReal lengthSquared = v->lengthSquared3();
        return hkMath::fabs(lengthSquared - 1.0f) < epsilon;
    }
    return false;
}
