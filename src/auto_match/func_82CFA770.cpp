// hkBufferedStreamReader::skip (vtable slot +0x14): skips nbytes, refilling the buffer while the request is
// larger than what is left in it; when a refill fails it returns how many bytes were skipped.
#include "havok/hkBase.h"
#include "havok/hkBufferedStreamReader.h"

int hkBufferedStreamReader::skip(int nbytes)
{
    int remaining = nbytes;
    int available = m_buf.size - m_buf.current;
    while (remaining > available) {
        remaining -= available;
        if (refillBuffer() != 0) {
            return nbytes - remaining;
        }
        available = m_buf.size - m_buf.current;
    }
    m_buf.current += remaining;
    return nbytes;
}
