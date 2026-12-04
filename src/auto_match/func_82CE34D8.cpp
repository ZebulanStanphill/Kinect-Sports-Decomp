#include <stdlib.h>

struct MemStream {
    char *base;
    int unk4;
    unsigned int size;
    unsigned int pos;
    int Read(char **out, unsigned int *n);
};

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

/* Reads *n bytes from the stream into dst, byte-swapping 1/2/4/8-byte values
   when swap is set. */
extern "C" int fn_82CE34D8(MemStream *self, void *dst, unsigned int *n, int swap)
{
    char *data;
    int hr = self->Read(&data, n);
    if (hr >= 0) {
        if (swap != 0) {
            switch (*n) {
            case 1:
                *(unsigned char *)dst = *(unsigned char *)data;
                break;
            case 2:
                *(unsigned short *)dst = _byteswap_ushort(*(unsigned short *)data);
                break;
            case 4:
                *(unsigned long *)dst = _byteswap_ulong(*(unsigned long *)data);
                break;
            case 8:
                *(unsigned __int64 *)dst = _byteswap_uint64(*(unsigned __int64 *)data);
                break;
            default:
                hr = 0x8007000D;
                break;
            }
        } else {
            memcpy(dst, data, *n);
        }
    }
    return hr;
}
