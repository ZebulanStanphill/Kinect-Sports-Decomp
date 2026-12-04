// hkgpConvexHull::getMajorPlane (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): the plane
// through the centre of mass whose normal is the principal axis with the smallest moment of inertia.
#include "havok/hkError.h"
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
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

extern "C" hkVector4 fn_82D0BB70(const hkgpConvexHull *self)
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
    hkVector4 inertiaDiagonal;
    hkTransform inertiaSpace;
    fn_82D0B8E8(self, inertiaSpace, inertiaDiagonal);

    hkQuadReal d = __vrlimi(inertiaDiagonal.m_quad, lbl_82132D10, 1, 0);
    hkQuadReal r = __vrefp(d);
    hkVector4 inverse;
    inverse.m_quad = __vand(__vmaddfp(__vnmsubfp(r, d, lbl_82132D10), r, r), lbl_821CA820);

    int axis;
    if (inverse(0) < inverse(1)) {
        axis = (inverse(1) < inverse(2)) ? 2 : 1;
    } else {
        axis = (inverse(0) < inverse(2)) ? 2 : 0;
    }
    hkVector4 plane;
    plane = inertiaSpace.getRotation().getColumn(axis);
    plane(3) = -plane.dot3(inertiaSpace.getTranslation());
    // The plane is built in a local and then assigned to the result: the original copies it through a
    // vector register at the end instead of building it in place.
    hkVector4 result;
    result = plane;
    return result;
}
