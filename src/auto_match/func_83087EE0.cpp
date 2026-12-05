// Havok world ray cast for one broadphase handle of a batch, the collector variant of func_83089480: skips
// handles whose collidable has no shape or that the ray collidable filter rejects, moves the ray into the
// collidable's local space and casts it into the cast's collector (an array with a stride); returns the
// collector's early-out hit fraction.

#include "havok/hkpCollidable.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpRayHitCollector.h"
#include "havok/hkpTypedBroadPhaseHandle.h"
#include "havok/hkpWorldRayCastInput.h"
#include "havok/hkpShapeRayCastInput.h"

static __forceinline void SetTransformedInversePos(hkVector4 &out, const hkTransform &t, const hkVector4 &v)
{
    hkQuadReal h = __vsubfp(v.m_quad, t.getTranslation().m_quad);
    hkQuadReal d0 = __vmsum3fp(t.getRotation().m_col0.m_quad, h);
    hkQuadReal d1 = __vmsum3fp(t.getRotation().m_col1.m_quad, h);
    hkQuadReal d2 = __vmsum3fp(t.getRotation().m_col2.m_quad, h);
    out.m_quad = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

struct BatchRayCaster_83087EE0 {
    char pad0[0x4];
    const hkpWorldRayCastInput *m_inputs;   // 0x04
    const hkpRayCollidableFilter *m_filter; // 0x08
    char *m_collectorBase;                  // 0x0c
    int m_collectorStriding;                // 0x10
    hkpShapeRayCastInput m_shapeInput;      // 0x20
};

extern "C" float fn_83087EE0(BatchRayCaster_83087EE0 *self, const hkpTypedBroadPhaseHandle *handle,
                             int castIndex)
{
    const hkpCollidable *col = (const hkpCollidable *)((const char *)handle + handle->m_ownerOffset);
    const hkpShape *shape = col->m_shape;
    hkpRayHitCollector *collector =
        (hkpRayHitCollector *)(self->m_collectorBase + self->m_collectorStriding * castIndex);
    if (shape != 0) {
        const hkpWorldRayCastInput &input = self->m_inputs[castIndex];
        if (self->m_filter->isCollisionEnabled(input, *col)) {
            const hkTransform &trans = col->getTransform();
            // The start point is read from the batch's first input, the end point from this cast's.
            SetTransformedInversePos(self->m_shapeInput.m_from, trans, self->m_inputs->m_from);
            SetTransformedInversePos(self->m_shapeInput.m_to, trans, input.m_to);
            self->m_shapeInput.m_filterInfo = input.m_filterInfo;
            shape->castRayWithCollector(self->m_shapeInput, *col, *collector);
        }
    }
    return collector->m_earlyOutHitFraction;
}
