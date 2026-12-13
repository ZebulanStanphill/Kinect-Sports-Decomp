// Stabilises the inertia of a tree of bodies linked by constraints: takes the constraints of body out of the
// list, recurses into the bodies at their other ends and raises the body's inertia towards the largest
// inertia found below it, limited by factor times its own. Returns the inertia it gives the parent to use.
#include "havok/hkArray.h"
#include "havok/hkMath.h"
#include "havok/hkMatrix3.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpRigidBody.h"

extern "C" void fn_82D8BD00(hkpRigidBody *body, const hkMatrix3 &inertia); // hkpRigidBody::setInertiaLocal

static HK_FORCE_INLINE hkBool isFixedOrKeyframed(const hkpRigidBody *body)
{
    return body->m_motion.m_type == hkpMotion::MOTION_FIXED ||
           body->m_motion.m_type == hkpMotion::MOTION_KEYFRAMED;
}

template <typename T> static HK_FORCE_INLINE void copyElements(T *dst, const T *src, int n)
{
    if (n > 0) {
        do {
            *dst++ = *src++;
        } while (--n);
    }
}

// hkArray::removeAt: the last element takes the place of the removed one.
static HK_FORCE_INLINE void removeAt(hkArray<hkpConstraintInstance *> &arr, int index)
{
    arr.m_size--;
    if (arr.m_size != index) {
        copyElements(&arr[index], arr.end(), 1);
    }
}

static HK_FORCE_INLINE hkpRigidBody *otherBody(const hkpConstraintInstance *constraint,
                                               const hkpRigidBody *body)
{
    if (constraint->m_entities[0] == body) {
        return (hkpRigidBody *)constraint->m_entities[1];
    }
    return (hkpRigidBody *)constraint->m_entities[0];
}

extern "C" hkReal fn_82DE7A20(hkArray<hkpConstraintInstance *> &constraints, hkpRigidBody *body,
                              hkReal factor)
{
    hkInplaceArray<hkpConstraintInstance *, 16> children;
    for (int i = constraints.getSize() - 1; i >= 0; i--) {
        hkpConstraintInstance *constraint = constraints[i];
        hkpEntity *other;
        if (constraint->m_entities[0] == body) {
            other = constraint->m_entities[1];
        } else if (constraint->m_entities[1] == body) {
            other = constraint->m_entities[0];
        } else {
            continue;
        }
        if (other != HK_NULL) {
            removeAt(constraints, i);
            children.pushBack(constraint);
        }
    }

    hkReal sum = 0.0f;
    hkReal maxChild = 0.0f;
    for (int i = children.getSize() - 1; i >= 0; i--) {
        const hkReal inertia = fn_82DE7A20(constraints, otherBody(children[i], body), factor);
        sum += inertia;
        maxChild = hkMath::max2(inertia, maxChild);
    }

    if (isFixedOrKeyframed(body)) {
        return 0.0f;
    }
    hkMatrix3 inertia;
    body->m_motion.getInertiaLocal(inertia);
    const hkReal maxDiag = hkMath::max2(inertia(0, 0), hkMath::max2(inertia(1, 1), inertia(2, 2)));
    if (sum == 0.0f) {
        return maxDiag;
    }
    const hkReal limit = maxDiag * factor;
    const hkReal minInertia = hkMath::max2(hkMath::min2(sum, limit), maxChild);
    inertia(0, 0) = hkMath::max2(inertia(0, 0), minInertia);
    inertia(1, 1) = hkMath::max2(inertia(1, 1), minInertia);
    inertia(2, 2) = hkMath::max2(inertia(2, 2), minInertia);
    fn_82D8BD00(body, inertia);
    return hkMath::max2(hkMath::min2(limit, maxDiag + sum), minInertia);
}
