#include "havok/hkBase.h"

#include "havok/hkOstream.h"

struct hkErrStream {
    char m_data[16];
};

extern "C" void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream

class hkError : public hkReferencedObject
{
  public:
    enum Message {
        MESSAGE_REPORT,
        MESSAGE_WARNING,
        MESSAGE_ASSERT,
        MESSAGE_ERROR
    };

    virtual int message(Message m, int id, const char *description, const char *file, int line); // +0xC
    static HK_FORCE_INLINE hkError &HK_CALL getInstance();
};

extern "C" hkError *lbl_8323B464; // hkSingleton<hkError>::s_instance

HK_FORCE_INLINE hkError &HK_CALL hkError::getInstance()
{
    return *lbl_8323B464;
}

#define HK_ERROR(ID, TEXT, LINE)                                                                             \
    do {                                                                                                     \
        char errorBuf[512];                                                                                  \
        hkErrStream ostr;                                                                                    \
        fn_82CEE578(&ostr, errorBuf, sizeof(errorBuf));                                                      \
        *(hkOstream *)&ostr << TEXT;                                                                         \
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, ID, errorBuf,                             \
                                           "d:\\build\\20090926_024535\\Source\\"                            \
                                           "Common/Internal/GeometryProcessing/hkGeometryProcessing.inl",    \
                                           LINE))                                                            \
            __debugbreak();                                                                                  \
        ((hkOstream *)&ostr)->hkOstream::~hkOstream();                                                       \
    } while (0)

template <typename T> static HK_FORCE_INLINE void hkDeallocateChunk(T *ptr, int numberOfObjects)
{
    hkMemoryRouter::getInstance().heap().blockFree(static_cast<void *>(ptr),
                                                   numberOfObjects * int(sizeof(T)));
}

struct Item_82D2B688 {
    char m_data[0x50];
};

template <typename T, int N> struct Pool_82D2B688 {
    struct Block {
        T m_items[N];
        Block *m_next;
        int m_used;
    };

    hkArray<Block *> m_blocks;

    void release(T *item);
};

template <typename T, int N> void Pool_82D2B688<T, N>::release(T *item)
{
    if (item) {
        for (int i = 0; i < m_blocks.getSize(); ++i) {
            if (item >= m_blocks[i]->m_items && item <= m_blocks[i]->m_items + (N - 1)) {
                if (--m_blocks[i]->m_used == 0) {
                    hkDeallocateChunk(m_blocks[i], 1);
                    m_blocks.m_size--;
                    if (m_blocks.m_size != i)
                        m_blocks[i] = m_blocks[m_blocks.m_size];
                }
                return;
            }
        }
        HK_ERROR(0x90355365, "Item does not belong to the pool allocator", 0xa3);
    }
}

template void Pool_82D2B688<Item_82D2B688, 32>::release(Item_82D2B688 *item);
