#define HK_VECTOR4_COPY_CONSTRUCTOR
#include "havok/hkpAgent3ProcessInput.h"
#include "havok/hkpGskCache.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCapsuleShape.h"

extern "C" float fn_82D40860(const hkpCapsuleShape *shape);

static HK_FORCE_INLINE hkReal ExpandedRadius(const hkpCapsuleShape *capsule)
{
    hkReal radius = capsule->m_radius;
    return radius + fn_82D40860(capsule) + 0.002f;
}

static HK_FORCE_INLINE void expandBodies(const hkpCdBody **bodies[2], const int expand[2], hkpCdBody *storage,
                                         const hkpCdBody *saved[2])
{
    int i;

    for (i = 0; i < 2; i++) {
        if (expand[i] != 0) {
            const hkpCapsuleShape *capsule = static_cast<const hkpCapsuleShape *>((*bodies[i])->m_shape);
            hkpCapsuleShape *expanded =
                new hkpCapsuleShape(capsule->m_vertexA, capsule->m_vertexB, ExpandedRadius(capsule));
            hkpCdBody *body = &storage[i];
            new (body) hkpCdBody(*bodies[i]);
            body->setShape(expanded, 0xffffffff);
            saved[i] = *bodies[i];
            *bodies[i] = body;
        } else {
            saved[i] = 0;
        }
    }
}

extern "C" void fn_82D69B10(const hkpAgent3ProcessInput &, const void *, hkpGskCache *, hkVector4 &);

extern "C" float fn_82D68D10(const hkpAgent3ProcessInput &input, const void *data, const hkpGskCache *cache)
{
    hkpAgent3ProcessInput copy(input);
    const hkpCdBody **bodies[2] = {&copy.m_bodyA, &copy.m_bodyB};
    int expand[2] = {cache->m_gskFlags & 1, cache->m_gskFlags & 2};
    const hkpCdBody *saved[2] = {0, 0};
    hkpCdBody storage[2];
    expandBodies(bodies, expand, storage, saved);
    hkpGskCache expanded;
    expanded.init(static_cast<const hkpConvexShape *>(copy.m_bodyA->getShape()),
                  static_cast<const hkpConvexShape *>(copy.m_bodyB->getShape()), input.m_aTb);
    hkVector4 point;
    fn_82D69B10(copy, data, &expanded, point);
    for (int i = 0; i < 2; ++i) {
        if ((int)saved[i]) {
            (*bodies[i])->getShape()->removeReference();
            *bodies[i] = saved[i];
        }
    }
    return point(3);
}
