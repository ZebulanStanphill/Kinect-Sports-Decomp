// hkBufferedStreamWriter::write (Common/Base/System/Io/Writer/Buffered/hkBufferedStreamWriter.cpp):
// copies into the buffer, flushing it to the stream each time it fills; when a flush falls short it
// returns how many bytes were taken.
#include "havok/hkBufferedStreamWriter.h"
#include "havok/hkString.h"

int hkBufferedStreamWriter::write(const void *buf, int nbytes)
{
    int remaining = nbytes;
    int spaceLeft = m_bufCapacity - m_bufSize;
    const char *src = static_cast<const char *>(buf);
    while (remaining > spaceLeft) {
        hkString::memCpy(m_buf + m_bufSize, src, spaceLeft);
        src += spaceLeft;
        remaining -= spaceLeft;
        m_bufSize += spaceLeft;
        int bufSize = m_bufSize;
        if (flushBuffer() != bufSize) {
            return nbytes - remaining;
        }
        spaceLeft = m_bufCapacity - m_bufSize;
    }
    hkString::memCpy(m_buf + m_bufSize, src, remaining);
    m_bufSize += remaining;
    return nbytes;
}
