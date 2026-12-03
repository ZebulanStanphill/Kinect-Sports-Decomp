// hkpConvexListShape::setShapes (Physics/Collide/Shape/Convex/ConvexList/hkpConvexListShape.cpp). It stays
// a free extern "C" function, as the shared header declares it (the class's inline setShapes calls it).
#include "havok/hkBase.h"
#include "havok/hkpShape.h"
#include "havok/hkpConvexListShape.h"

extern "C" void fn_82D48BF8(hkpConvexListShape *self, const hkpConvexShape *const *shapeArray, int numShapes)
{
    self->m_childShapes.setSize(numShapes);
    self->m_radius = shapeArray[0]->m_radius;
    for (int i = 0; i < numShapes; i++) {
        self->m_childShapes[i] = shapeArray[i];
        shapeArray[i]->addReference();
    }
}
