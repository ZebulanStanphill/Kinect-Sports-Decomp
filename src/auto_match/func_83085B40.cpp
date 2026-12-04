// Havok: records the range (start, count) of a node's points in its slot and copies those points from
// the source array into the output vectors.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"

struct Range_83085B40 {
    hkUint32 m_start; // +0x0, the top bit is a flag
    int m_count;      // +0x4
};

extern "C" int fn_83085B40(Range_83085B40 *ranges, const hkVector4 *points, hkVector4 *out, int index,
                           int start, int count)
{
    Range_83085B40 range;
    range.m_start = start & 0x7fffffff;
    range.m_count = count;
    ranges[index] = range;
    const hkVector4 *src = &points[start];
    if (count > 0) {
        hkVector4 *dst = &out[start];
        for (int i = 0; i < count; i++) {
            hkVector4 p = *src++;
            *dst = p;
            dst++;
        }
    }
    return count * 2 - 2;
}
