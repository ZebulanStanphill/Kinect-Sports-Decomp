// hkMemoryTrack::write: appends nbytes to the track, allocating a new sector whenever the last one is full.
#include "havok/hkBase.h"
#include "havok/hkString.h"
#include "havok/hkMemoryTrack.h"

extern "C" void fn_82CFF040(hkMemoryTrack *track, const void *data, int nbytes)
{
    hkMemoryTrack *self = track;
    const char *src = static_cast<const char *>(data);
    int lastSector = self->m_sectors.getSize() - 1;
    if (nbytes > 0) {
        do {
            int space = self->m_numBytesPerSector - self->m_numBytesLastSector;
            if (space == 0) {
                int size = self->m_numBytesPerSector;
                hkUint8 *sector = static_cast<hkUint8 *>(hkContainerHeapAllocator::get(0).blockAlloc(size));
                self->m_sectors.pushBack(sector);
                lastSector++;
                space = self->m_numBytesPerSector;
                self->m_numBytesLastSector = 0;
            }
            hkUint8 *dst = self->m_sectors[lastSector] + self->m_numBytesLastSector;
            if (nbytes <= space) {
                hkString::memCpy(dst, src, nbytes);
                self->m_numBytesLastSector += nbytes;
                return;
            }
            hkString::memCpy(dst, src, space);
            nbytes -= space;
            src += space;
            self->m_numBytesLastSector = self->m_numBytesPerSector;
        } while (nbytes > 0);
    }
}
