// hkgpConvexHullImpl (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): the hull's oriented
// bounding box as half extents in a frame. A flat hull takes the box around its plane at +0xE0; a solid hull
// tries each indexed plane and keeps the box of least volume, with the hull's width along the plane's normal
// as the third extent, then centres the frame between the plane and the opposite face.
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
// The hull's extent along a plane's normal: its width, with the lowest and highest distances out.
hkReal fn_82D13C08(const hkgpConvexHullImpl *self, const hkVector4 &plane, hkReal &minDist, hkReal &maxDist);
// The smallest rectangle around the hull projected on a plane: its area, its half extents and its frame.
hkReal fn_82D14228(const hkgpConvexHullImpl *self, const hkVector4 &plane, hkVector4 &halfExtents,
                   hkTransform &frame);
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

extern "C" void fn_82D16400(const hkgpConvexHullImpl *self, hkVector4 &halfExtents, hkTransform &frame)
{
    if (self->m_dimensions < 3) {
        const hkVector4 &plane = *reinterpret_cast<const hkVector4 *>(&self->m_unknown6C[0xE0 - 0x6C]);
        fn_82D14228(self, plane, halfExtents, frame);
        return;
    }
    if (!self->m_hasIndexing) {
        char assertBuf[512];
        hkErrStream ostr;
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));
        int uid = self->m_uid;
        hkOstream *os = &(*(hkOstream *)&ostr << "No index available (");
        *fn_82CEDCF0(os, uid) << lbl_821C24F0;
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x79f9d886, assertBuf,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146)) {
            __debugbreak();
        }
    }
    hkReal bestWidth = 3.40282e+038f;
    hkReal bestVolume = bestWidth;
    for (int i = 0; i < self->m_indexed.m_size; ++i) {
        hkReal minDist;
        hkReal maxDist;
        hkReal width = fn_82D13C08(self, self->m_indexed.m_data[i], minDist, maxDist);
        if (width < bestWidth) {
            hkVector4 boxExtents;
            hkTransform boxFrame;
            hkReal volume =
                fn_82D14228(self, self->m_indexed.m_data[i], boxExtents, boxFrame) * (maxDist - minDist);
            if (volume < bestVolume) {
                bestWidth = width;
                bestVolume = volume;
                halfExtents = boxExtents;
                halfExtents(2) = width;
                frame = boxFrame;
            }
        }
    }
    halfExtents(2) *= 0.5f;
    hkVector4 &translation = frame.getTranslation();
    translation.addMul4(hkSimdReal(-halfExtents(2)), frame.getColumn(2));
}
