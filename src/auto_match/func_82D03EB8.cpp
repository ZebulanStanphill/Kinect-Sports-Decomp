#include "havok/hkArray.h"
#include "havok/hkpAction.h"

extern "C" void fn_82D03EB8(hkpEntity *entity, void *unused, hkArray<hkpEntity *> &entitiesOut)
{
    entitiesOut.pushBack(entity);
}
