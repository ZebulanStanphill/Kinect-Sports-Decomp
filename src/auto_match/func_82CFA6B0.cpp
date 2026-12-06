// hkBufferedStreamReader::read (vtable slot +0x10): copies nbytes out of the buffer, refilling it
// while the request is larger than what is left in it; when a refill fails it returns how many bytes
// were read.
#include "havok/hkBase.h"
#include "havok/hkBufferedStreamReader.h"
#include "havok/hkString.h"

int hkBufferedStreamReader::read(void *buf, int nbytes)
{
    int remaining = nbytes;
    int available = m_buf.size - m_buf.current;
    char *dst = static_cast<char *>(buf);
    while (remaining > available) {
        hkString::memCpy(dst, m_buf.begin + m_buf.current, available);
        m_buf.current += available;
        dst += available;
        remaining -= available;
        if (refillBuffer() != 0) {
            return nbytes - remaining;
        }
        available = m_buf.size - m_buf.current;
    }
    hkString::memCpy(dst, m_buf.begin + m_buf.current, remaining);
    m_buf.current += remaining;
    return nbytes;
}
