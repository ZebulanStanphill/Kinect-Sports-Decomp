// hkgpConvexHull (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): the three principal
// planes of the hull through its centre of mass, ordered by the hull's width along their normals, widest
// first.
#include "havok/hkError.h"
#include "havok/hkMath.h"
#include "havok/hkOstream.h"
#include "havok/hkTransform.h"
#include "havok/hkgpConvexHullImpl.h"
#include "xdk/vectorintrinsics.h"

// hkErrStream derives from hkOstream: its constructor is out of line and keeps its fn_ name, as does the
// int insertion operator.
struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
hkOstream *fn_82CEDCF0(hkOstream *self, int value);          // hkOstream::operator<<(int)
extern const char lbl_821C24F0[];                            // ")"
// hkgpConvexHull::getLocalInertia
void fn_82D0B8E8(const hkgpConvexHull *self, hkTransform &inertiaSpace, hkVector4 &inertiaDiagonal);
// The hull's width along a direction.
hkReal fn_82D0D150(const hkgpConvexHull *self, const hkVector4 &direction);
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

template <typename T> HK_FORCE_INLINE void swap(T &a, T &b)
{
    T t = a;
    a = b;
    b = t;
}

extern "C" void fn_82D0D1F0(const hkgpConvexHull *self, hkVector4 *planes)
{
    const hkgpConvexHullImpl *impl = self->m_data;
    if (!impl->m_hasMassProperties) {
        char assertBuf[512];
        hkErrStream ostr;
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));
        int uid = impl->m_uid;
        hkOstream *os = &(*(hkOstream *)&ostr << "No mass properties available (");
        *fn_82CEDCF0(os, uid) << lbl_821C24F0;
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x79f9d887, assertBuf,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x14c)) {
            __debugbreak();
        }
    }
    hkTransform inertiaSpace;
    {
        hkVector4 inertiaDiagonal;
        fn_82D0B8E8(self, inertiaSpace, inertiaDiagonal);
    }

    hkReal widths[3];
    int order[3];
    order[0] = 0;
    order[1] = 1;
    order[2] = 2;
    widths[0] = fn_82D0D150(self, inertiaSpace.getColumn(0));
    widths[1] = fn_82D0D150(self, inertiaSpace.getColumn(1));
    widths[2] = fn_82D0D150(self, inertiaSpace.getColumn(2));
    for (int i = 0; i < 2; ++i) {
        if (widths[i] < widths[i + 1]) {
            swap(widths[i], widths[i + 1]);
            swap(order[i], order[i + 1]);
            i = -1;
        }
    }

    for (int i = 0; i < 3; ++i) {
        planes[i] = inertiaSpace.getColumn(order[i]);
        hkVector4 &plane = planes[i];
        hkReal len2 = plane.lengthSquared3();
        if (len2 != 0.0f) {
            plane.mul4(hkSimdReal(1.0f / hkMath::sqrt(len2)));
        }
        plane(3) = -plane.dot3(inertiaSpace.getTranslation());
    }
}
