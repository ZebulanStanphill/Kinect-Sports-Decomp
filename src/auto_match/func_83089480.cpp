// Havok world ray cast for one broadphase handle of a batch (func_83096D80's callback taking the ray from an
// input array): skips handles whose collidable has no shape or that the ray collidable filter rejects,
// moves the ray into the collidable's local space and casts it into the single output, whose normal is
// rotated back into world space; returns the output's hit fraction.

#include "havok/hkpCollidable.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpTypedBroadPhaseHandle.h"
#include "havok/hkpWorldRayCastInput.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpShapeRayCastOutput.h"

static __forceinline void SetTransformedInversePos(hkVector4 &out, const hkTransform &t, const hkVector4 &v)
{
    hkQuadReal h = __vsubfp(v.m_quad, t.getTranslation().m_quad);
    hkQuadReal d0 = __vmsum3fp(t.getRotation().m_col0.m_quad, h);
    hkQuadReal d1 = __vmsum3fp(t.getRotation().m_col1.m_quad, h);
    hkQuadReal d2 = __vmsum3fp(t.getRotation().m_col2.m_quad, h);
    out.m_quad = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

static __forceinline void SetRotatedDir(hkVector4 &out, const hkRotation &r, const hkVector4 &v)
{
    hkQuadReal c0 = r.m_col0.m_quad;
    hkQuadReal c1 = r.m_col1.m_quad;
    hkQuadReal c2 = r.m_col2.m_quad;
    hkQuadReal b = v.m_quad;
    hkQuadReal t = __vmulfp(c0, __vspltw(b, 0));
    t = __vmaddfp(c1, __vspltw(b, 1), t);
    out.m_quad = __vmaddfp(c2, __vspltw(b, 2), t);
}

struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput {
    const hkpCollidable *m_rootCollidable; // 0x50
};

struct BatchRayCaster_83089480 {
    char pad0[0x4];
    const hkpWorldRayCastInput *m_inputs;   // 0x04
    const hkpRayCollidableFilter *m_filter; // 0x08
    hkpWorldRayCastOutput *m_result;        // 0x0c
    hkpShapeRayCastInput m_shapeInput;      // 0x10
};

extern "C" float fn_83089480(BatchRayCaster_83089480 *self, const hkpTypedBroadPhaseHandle *handle,
                             int castIndex)
{
    const hkpCollidable *col = (const hkpCollidable *)((const char *)handle + handle->m_ownerOffset);
    const hkpShape *shape = col->m_shape;
    if (shape != 0) {
        if (self->m_filter->isCollisionEnabled(self->m_inputs[castIndex], *col)) {
            const hkTransform &trans = col->getTransform();
            SetTransformedInversePos(self->m_shapeInput.m_from, trans, self->m_inputs[castIndex].m_from);
            SetTransformedInversePos(self->m_shapeInput.m_to, trans, self->m_inputs[castIndex].m_to);
            self->m_shapeInput.m_filterInfo = self->m_inputs[castIndex].m_filterInfo;
            hkBool hit = shape->castRay(self->m_shapeInput, *self->m_result);
            if (hit) {
                self->m_result->m_rootCollidable = col;
                SetRotatedDir(self->m_result->m_normal, trans.getRotation(), self->m_result->m_normal);
            }
        }
    }
    return self->m_result->m_hitFraction;
}
