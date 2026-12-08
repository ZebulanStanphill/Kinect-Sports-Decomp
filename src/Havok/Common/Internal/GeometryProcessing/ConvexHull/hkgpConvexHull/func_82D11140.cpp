// hkgpConvexHull (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): clips the segment a-b
// against the planes of the hull's index; false when the segment lies outside one of them, otherwise t0 and t1
// are the parameters of the clipped segment.
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkSimdReal.h"
#include "havok/hkgpConvexHullImpl.h"
#include "xdk/vectorintrinsics.h"
#include <math.h>

struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
hkOstream *fn_82CEDCF0(hkOstream *self, int value);          // hkOstream::operator<<(int)
extern const char lbl_821C24F0[];                            // ")"
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

extern "C" bool fn_82D11140(const hkgpConvexHullImpl *impl, const hkVector4 &a, const hkVector4 &b,
                              hkReal &t0, hkReal &t1, hkReal minDistance)
{
    if (!impl->m_hasIndexing) {
        char assertBuf[512];
        hkErrStream ostr;
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));
        int uid = impl->m_uid;
        hkOstream *os = &(*(hkOstream *)&ostr << "No index available (");
        *fn_82CEDCF0(os, uid) << lbl_821C24F0;
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x79f9d886, assertBuf,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146)) {
            __debugbreak();
        }
    }
    hkVector4 clippedA;
    hkVector4 clippedB;
    clippedA = a;
    clippedB = b;
    t0 = 0.0f;
    t1 = 1.0f;
    for (int i = 0; i < impl->m_indexed.getSize(); i++) {
        const hkVector4 &plane = impl->m_indexed[i];
        hkReal d[2];
        d[0] = plane.dot4xyz1(clippedA);
        d[1] = plane.dot4xyz1(clippedB);
        int outside = 0;
        for (int j = 0; j < 2; j++) {
            if (d[j] > minDistance) {
                outside += 1 << j;
            }
            if (fabsf(d[j]) < 1.1920929e-07f) {
                d[j] = 0.0f;
            }
        }
        if (outside == 3) {
            return false;
        }
        if (d[0] * d[1] < 0.0f) {
            hkReal t = d[0] / (d[0] - d[1]);
            if (d[0] < 0.0f) {
                t0 = t;
            } else {
                t1 = t;
            }
            clippedA.setInterpolate4(a, b, hkSimdReal(t0));
            clippedB.setInterpolate4(a, b, hkSimdReal(t1));
        }
    }
    return true;
}
