// hkMemoryStreamReader::read: copies up to nbytes from the buffer at the read position; a read
// past the end moves the position beyond the buffer so that isOk() turns false.
#include "havok/hkMemoryStreamReader.h"

int hkMemoryStreamReader::read(void *buf, int nbytes)
{
    if (isOk()) {
        int nleft = m_bufSize - m_bufCurrent;
        int n = nbytes < nleft ? nbytes : nleft;
        hkString::memCpy(buf, m_buf + m_bufCurrent, n);
        m_bufCurrent += n;
        if (n == 0 && nbytes != 0) {
            m_bufCurrent = m_bufSize + 1;
        }
        return n;
    }
    return 0;
}
