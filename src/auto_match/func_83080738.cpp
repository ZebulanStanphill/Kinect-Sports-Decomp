#include "havok/hkArray.h"

struct SortKey_83080738 {
    unsigned int m_key;
    unsigned int m_index;
};

struct Elem_83080738 {
    unsigned int m_words[8];
};

extern "C" void fn_830831B0(SortKey_83080738 *data, int numElements, SortKey_83080738 *buffer);

static HK_FORCE_INLINE void memCpy16_83080738(void *dst, const void *src, int numBytes)
{
    const unsigned int *s = static_cast<const unsigned int *>(src);
    unsigned int *d = static_cast<unsigned int *>(dst);
    int n = static_cast<int>(static_cast<unsigned int>(numBytes) >> 4);
    for (int i = 0; i < n; i++) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d += 4;
        s += 4;
    }
}

static HK_FORCE_INLINE void copy32_83080738(void *dst, const void *src)
{
    const unsigned int *s = static_cast<const unsigned int *>(src);
    unsigned int *d = static_cast<unsigned int *>(dst);
    int n = 2;
    do {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d += 4;
        s += 4;
    } while (--n);
}

extern "C" void fn_83080738(void *dataVoid, int numElements)
{
    Elem_83080738 *data = static_cast<Elem_83080738 *>(dataVoid);
    int rounded = (numElements + 3) & ~3;

    int keysCapReq = rounded;
    SortKey_83080738 *keys =
        keysCapReq ? static_cast<SortKey_83080738 *>(
                         hkMemoryRouter::getInstance().temp().bufAlloc(keysCapReq, sizeof(SortKey_83080738)))
                   : HK_NULL;
    int keysCap =
        keysCapReq ? keysCapReq : static_cast<int>(hkArrayBase<SortKey_83080738>::DONT_DEALLOCATE_FLAG);

    for (int i = 0; i < rounded; i++) {
        unsigned int key = data[i].m_words[0];
        SortKey_83080738 *keysElem = &keys[i];
        keysElem->m_key = key;
        keysElem->m_index = i;
    }

    {
        int bufCapReq = rounded;
        SortKey_83080738 *buf =
            bufCapReq ? static_cast<SortKey_83080738 *>(hkMemoryRouter::getInstance().temp().bufAlloc(
                            bufCapReq, sizeof(SortKey_83080738)))
                      : HK_NULL;
        int bufCap =
            bufCapReq ? bufCapReq : static_cast<int>(hkArrayBase<SortKey_83080738>::DONT_DEALLOCATE_FLAG);

        fn_830831B0(keys, rounded, buf);

        hkMemoryAllocator &temp = hkMemoryRouter::getInstance().temp();
        if ((bufCap & static_cast<int>(hkArrayBase<SortKey_83080738>::DONT_DEALLOCATE_FLAG)) == 0) {
            temp.bufFree(buf, bufCap & hkArrayBase<SortKey_83080738>::CAPACITY_MASK,
                         sizeof(SortKey_83080738));
        }
    }

    {
        int tmpCapReq = numElements;
        Elem_83080738 *tmp =
            tmpCapReq ? static_cast<Elem_83080738 *>(
                            hkMemoryRouter::getInstance().temp().bufAlloc(tmpCapReq, sizeof(Elem_83080738)))
                      : HK_NULL;
        int tmpCap =
            tmpCapReq ? tmpCapReq : static_cast<int>(hkArrayBase<Elem_83080738>::DONT_DEALLOCATE_FLAG);

        for (int i = 0; i < numElements; i++) {
            copy32_83080738(&tmp[i], &data[keys[i].m_index]);
        }

        memCpy16_83080738(data, tmp, numElements * static_cast<int>(sizeof(Elem_83080738)));

        hkMemoryAllocator &temp = hkMemoryRouter::getInstance().temp();
        if ((tmpCap & static_cast<int>(hkArrayBase<Elem_83080738>::DONT_DEALLOCATE_FLAG)) == 0) {
            temp.bufFree(tmp, tmpCap & hkArrayBase<Elem_83080738>::CAPACITY_MASK, sizeof(Elem_83080738));
        }
    }

    hkMemoryAllocator &temp = hkMemoryRouter::getInstance().temp();
    if ((keysCap & static_cast<int>(hkArrayBase<SortKey_83080738>::DONT_DEALLOCATE_FLAG)) == 0) {
        temp.bufFree(keys, keysCap & hkArrayBase<SortKey_83080738>::CAPACITY_MASK, sizeof(SortKey_83080738));
    }
}
