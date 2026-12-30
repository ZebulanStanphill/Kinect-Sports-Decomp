// hkStringOld::replace (Common/Base/Container/String/Deprecated/hkStringOld.cpp): replaces one or all
// occurrences of s with t in place (when t is no longer than s) or via a copy (when t is longer than s).
#include "havok/hkArrayUtil.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkString.h"

struct hkStringBuf_82D054C0 {
    char *m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[32];

    HK_FORCE_INLINE int getLength() const
    {
        return m_size - 1;
    }

    HK_FORCE_INLINE int indexOf(const char *s, int startIndex) const
    {
        const char *p = hkString::strStr(m_data + startIndex, s);
        return p ? int(p - m_data) : -1;
    }

    HK_FORCE_INLINE void setLength(int length)
    {
        int required = length + 1;
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().temp();
        int capacity = m_capacityAndFlags & 0x3fffffff;
        if (capacity < required) {
            int growth = capacity * 2;
            hkArrayUtil::_reserve(alloc, this, required < growth ? growth : required, 1);
        }
        m_size = required;
        m_data[length] = 0;
    }
};

extern "C" {
void fn_82D05388(hkStringBuf_82D054C0 *dst, const hkStringBuf_82D054C0 *src);
void fn_82D04B20(hkStringBuf_82D054C0 *self);
void fn_82D04F70(hkStringBuf_82D054C0 *self, const char *s, int len);
void fn_82CE7E68(hkStringBuf_82D054C0 *self);
}

extern "C" bool fn_82D054C0(hkStringBuf_82D054C0 *self, const char *s, const char *t, int rtype)
{
    int slen = hkString::strLen(s);
    int tlen = hkString::strLen(t);
    bool hasReplaced = false;

    if (tlen > slen) {
        hkStringBuf_82D054C0 copy;
        fn_82D05388(&copy, self);
        fn_82D04B20(self);

        int curPos = 0;
        do {
            int findPos = copy.indexOf(s, curPos);
            if (findPos < 0) {
                break;
            }
            hasReplaced = true;
            fn_82D04F70(self, copy.m_data + curPos, findPos - curPos);
            fn_82D04F70(self, t, tlen);
            curPos = findPos + slen;
        } while (rtype != 0);

        fn_82D04F70(self, copy.m_data + curPos, copy.getLength() - curPos);
        fn_82CE7E68(&copy);
    } else {
        char *data = self->m_data;
        int readPos, searchPos, writePos;
        writePos = searchPos = readPos = 0;
        do {
            int findPos = self->indexOf(s, searchPos);
            if (findPos == -1) {
                break;
            }
            while (readPos < findPos) {
                data[writePos++] = data[readPos++];
            }
            for (int i = 0; i < tlen; i++) {
                data[writePos++] = t[i];
            }
            readPos += slen;
            searchPos = findPos + slen;
        } while (rtype != 0);

        for (; readPos < self->getLength(); readPos++) {
            data[writePos++] = data[readPos];
        }
        data[writePos] = 0;
        self->setLength(writePos);
    }
    return hasReplaced;
}
