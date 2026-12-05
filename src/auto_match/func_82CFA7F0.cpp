#include "havok/hkBufferedStreamReader.h"

hkBool hkBufferedStreamReader::isOk() const
{
    return m_buf.current != m_buf.size || m_stream->isOk();
}
