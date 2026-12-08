// hkgpConvexHull (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): appends numSamples random
// points inside the hull. Each point is drawn in the hull's oriented bounding box and kept when the hull
// contains it; after 1024 misses in a row the function warns and gives up.
#include "havok/hkArray.h"
#include "havok/hkError.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkOstream.h"
#include "havok/hkTransform.h"
#include "havok/hkgpConvexHullImpl.h"
#include "xdk/vectorintrinsics.h"

// hkErrStream derives from hkOstream: its constructor is out of line and keeps its fn_ name.
struct hkErrStream;
struct PseudoRandomGenerator_82D0D438;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
extern const hkTransform lbl_8323B1D0;                       // hkTransform::getIdentity()
extern const hkVector4 lbl_8323B1A0;                         // hkVector4::getZero()
// hkgpConvexHullImpl: the hull's oriented bounding box as half extents in a frame.
void fn_82D16400(const hkgpConvexHullImpl *impl, hkVector4 &halfExtents, hkTransform &frame);
// hkPseudoRandomGenerator: a vector with each component in [-1, 1].
void fn_82D0AEE8(PseudoRandomGenerator_82D0D438 *rng, hkVector4 &out);
// hkgpConvexHullImpl: whether the point is inside the hull, within the tolerance.
bool fn_82D12450(const hkgpConvexHullImpl *impl, const hkVector4 &point, hkReal tolerance, hkBool flag);
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

extern "C" void fn_82D0D438(const hkgpConvexHull *self, PseudoRandomGenerator_82D0D438 *rng, int numSamples,
                            hkArray<hkVector4> &samples)
{
    hkTransform frame;
    hkVector4 halfExtents;
    {
        hkVector4 extents;
        extents = lbl_8323B1A0;
        frame = lbl_8323B1D0;
        fn_82D16400(self->m_data, extents, frame);
        halfExtents = extents;
    }
    for (int i = 0; i < numSamples; ++i) {
        bool found = false;
        for (int tries = 0; tries < 1024; ++tries) {
            hkVector4 random;
            fn_82D0AEE8(rng, random);
            hkVector4 point;
            point.setMul4(halfExtents, random);
            point.setTransformedPos(frame, point);
            const hkgpConvexHullImpl *impl = self->m_data;
            if (fn_82D12450(impl, point, 0.0f, impl->m_hasIndexing)) {
                samples.pushBack(point);
                found = true;
                break;
            }
        }
        if (!found) {
            char buffer[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, buffer, sizeof(buffer));
            *(hkOstream *)&ostr << "Failed to generate samples";
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0x1559e, buffer,
                                           ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0xd69);
            return;
        }
    }
}
