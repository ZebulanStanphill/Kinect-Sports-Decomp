#include "havok/hkpShape.h"
#include "havok/hkTransform.h"
#include "havok/hkAabb.h"

extern "C" hkBool fn_82D09248(hkMatrix3 &matrix, hkVector4 &a, hkVector4 &b, hkVector4 &c);

static HK_FORCE_INLINE int majorAxis(const hkVector4 &size)
{
    hkVector4 v;
    v.setAbs4(size);
    return v(0) < v(1) ? (v(1) < v(2) ? 2 : 1) : (v(0) < v(2) ? 2 : 0);
}

extern "C" void fn_82DE7248(const hkpShape *shape, const hkMatrix3 &inertia, hkVector4 &longest,
                            hkVector4 &second)
{
    hkMatrix3 matrix = inertia;
    hkVector4 x, y, z;
    fn_82D09248(matrix, x, y, z);
    hkTransform frame;
    frame.m_rotation.m_col0.set(x(0), y(0), z(0));
    frame.m_rotation.m_col1.set(x(1), y(1), z(1));
    frame.m_rotation.m_col2.set(x(2), y(2), z(2));
    frame.m_translation.setZero4();
    hkAabb bounds;
    shape->getAabb(frame, 0.0f, bounds);
    hkVector4 size;
    size.setSub4(bounds.m_max, bounds.m_min);
    int first = majorAxis(size);
    size(first) = 0.0f;
    int next = majorAxis(size);
    longest = frame.getColumn(first);
    second = frame.getColumn(next);
}
