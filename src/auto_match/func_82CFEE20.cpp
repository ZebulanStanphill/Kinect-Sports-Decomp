// hkMemoryTrackStreamReader::read (vtable slot +0x10): copies up to nbytes from the track at the read
// position.
#include "havok/hkBase.h"
#include "havok/hkMemoryTrack.h"
#include "havok/hkMemoryTrackStreamReader.h"

extern "C" void fn_82CFED40(const hkMemoryTrack *track, void *dst, int size,
                            int offset); // hkMemoryTrack::read

int hkMemoryTrackStreamReader::read(void *buf, int nbytes)
{
    if (isOk()) {
        int n = m_track->getSize() - m_trackOffset;
        if (nbytes < n) {
            n = nbytes;
        }
        fn_82CFED40(m_track, buf, n, m_trackOffset);
        m_trackOffset += nbytes;
        return n;
    }
    return 0;
}
