// hkStringBuf::slice: keeps length characters starting at startOffset (moved to the front when the offset is
// not zero) and terminates the string after them.
#include "havok/hkBase.h"
#include "havok/hkStringBuf.h"

extern "C" void fn_82CF6B28(void *dst, const void *src, int numBytes); // overlap-safe memory move

class StringBuf_82D04E70 : public hkStringBuf
{
  public:
    void slice(int startOffset, int length);
};

void StringBuf_82D04E70::slice(int startOffset, int length)
{
    if (startOffset != 0)
        fn_82CF6B28(m_string.begin(), m_string.begin() + startOffset, length);
    m_string.setSize(length + 1);
    m_string[length] = 0;
}
