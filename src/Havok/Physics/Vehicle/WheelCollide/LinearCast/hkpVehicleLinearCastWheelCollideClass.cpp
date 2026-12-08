#include "havok/hkpVehicleWheelCollide.h"

extern "C" {
extern char lbl_8323EEBC[];
extern void fn_82DF9E98(void *p);
}

// cleanupLoadedObjecthkpVehicleLinearCastWheelCollide: the cleanup function in
// hkpVehicleLinearCastWheelCollide's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleLinearCastWheelCollide(void *p)
{
    static_cast<hkpVehicleLinearCastWheelCollide *>(p)->~hkpVehicleLinearCastWheelCollide();
}

extern "C" void *fn_82DF9E48(void)
{
    return lbl_8323EEBC;
}

extern "C" void fn_82DF9E58(void *param_1)
{
    if (param_1 != 0) {
        fn_82DF9E98(param_1);
    }
}
