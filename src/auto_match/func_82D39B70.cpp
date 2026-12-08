// Adjustment thunk emitted with the class vtable; the scalar target is already named in the original.
#include "havok/hkpShape.h"
void emitVtable_thunk(void *p, hkFinishLoadedObjectFlag f) { new (p) hkpShapeCollection(f); }
