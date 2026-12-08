#define E_FAIL_82AC5200 0x80004005

typedef struct Entry_82AC5200 {
    unsigned int nameOffset;  /* 0x00 */
    unsigned short type;      /* 0x04 */
    unsigned short first;     /* 0x06 */
    unsigned short count;     /* 0x08 */
    unsigned short pad0A;
    unsigned int infoOffset;  /* 0x0c */
    unsigned int dataOffset;  /* 0x10 */
} Entry_82AC5200;

typedef struct Node_82AC50E0 Node_82AC50E0;

extern long fn_82AC5088(const char *str, unsigned int start, unsigned int end, unsigned int max);
extern long fn_82AC50E0(const void *info, const char *base, unsigned int size, Node_82AC50E0 *parents);

static __forceinline long CheckRange(unsigned int offset, unsigned __int64 length, unsigned int size)
{
    if (offset > size || offset + length > size) {
        return E_FAIL_82AC5200;
    }
    return 0;
}

long fn_82AC5200(const Entry_82AC5200 *entry, const char *base, unsigned int size)
{
    long hr;
    unsigned int infoOffset;
    unsigned int dataOffset;
    unsigned int limit;
    unsigned int stride;
    unsigned short type;
    unsigned short first;
    unsigned short count;

    hr = fn_82AC5088(base, entry->nameOffset, size, 0xf0);
    if (hr < 0) {
        return hr;
    }
    infoOffset = entry->infoOffset;
    hr = CheckRange(infoOffset, 16, size);
    if (hr < 0) {
        return hr;
    }
    dataOffset = entry->dataOffset;
    hr = fn_82AC50E0(base + infoOffset, base, size, 0);
    if (hr < 0) {
        return hr;
    }
    type = entry->type;
    first = entry->first;
    count = entry->count;
    switch (type) {
    case 0:
        limit = 0x100;
        stride = 4;
        break;
    case 1:
        limit = 0x40;
        stride = 16;
        break;
    case 2:
        limit = 0x100;
        stride = 16;
        break;
    case 3:
        limit = 0x20;
        if (dataOffset != 0) {
            return E_FAIL_82AC5200;
        }
        break;
    default:
        return E_FAIL_82AC5200;
    }
    if ((unsigned int)count + first > limit) {
        return E_FAIL_82AC5200;
    }
    if (dataOffset != 0) {
        hr = CheckRange(dataOffset, (unsigned __int64)count * stride, size);
        if (hr < 0) {
            return hr;
        }
    }
    return 0;
}
