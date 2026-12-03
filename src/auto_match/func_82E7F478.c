typedef struct PropVariant_82E7F478 {
    unsigned short vt;
    unsigned short reserved[3];
    unsigned int count; /* 0x8 */
    void *elems;        /* 0xc */
} PropVariant_82E7F478;

extern long fn_82E7ECB8(PropVariant_82E7F478 *pv, unsigned int *size);
extern void *fn_82E4FE08(unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);

long fn_82E7F478(PropVariant_82E7F478 *pv, unsigned short vt, unsigned int count)
{
    long hr;
    unsigned int elementSize = 0;
    unsigned int size;

    if (pv->vt != 0) {
        hr = 0xc00d36ea;
    } else {
        pv->count = count;
        pv->vt = vt | 0x1000;
        hr = fn_82E7ECB8(pv, &elementSize);
        if (hr >= 0) {
            size = elementSize * count;
            if (size < count) {
                hr = 0x8000ffff;
            } else {
                pv->elems = fn_82E4FE08(size);
                if (pv->elems == 0)
                    hr = 0x8007000e;
                else
                    memset(pv->elems, 0, size);
            }
        }
    }
    return hr;
}
