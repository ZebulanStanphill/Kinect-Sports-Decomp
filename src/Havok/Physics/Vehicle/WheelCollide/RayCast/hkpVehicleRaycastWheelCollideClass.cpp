#include "havok/hkpVehicleWheelCollide.h"

extern "C" {
extern char lbl_8323EF4C[];
extern void fn_82DFA070(void *p);
}

// cleanupLoadedObjecthkpVehicleRayCastWheelCollide: the cleanup function in
// hkpVehicleRayCastWheelCollide's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleRayCastWheelCollide(void *p)
{
    static_cast<hkpVehicleRayCastWheelCollide *>(p)->~hkpVehicleRayCastWheelCollide();
}

extern "C" void *fn_82DFA020(void)
{
    return lbl_8323EF4C;
}

extern "C" void fn_82DFA030(void *param_1)
{
    if (param_1 != 0) {
        fn_82DFA070(param_1);
    }
}
