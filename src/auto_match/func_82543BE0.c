typedef struct Device_82543BE0 {
    void *hw;
} Device_82543BE0;

typedef struct Vec4_82543BE0 {
    float v[4];
} Vec4_82543BE0;

extern int fn_825207D0(const void *a, const void *b, unsigned int n);
extern void *XMemCpy(void *dst, const void *src, unsigned long size);
extern void fn_826310E0(void *hw, unsigned int start, const float *data, unsigned int count,
                        unsigned __int64 mask);

void fn_82543BE0(Device_82543BE0 *device, unsigned int start, const float *data, unsigned int count)
{
    Vec4_82543BE0 *dst = (Vec4_82543BE0 *)device + (start + 0x806);
    if (fn_825207D0(dst, data, count * 16) != 0) {
        XMemCpy(dst, data, count * 16);
        {
            unsigned int first = start / 4;
            unsigned int last = (start + count - 1) / 4;
            fn_826310E0(device->hw, start, data, count,
                        (unsigned __int64)((__int64)0x8000000000000000 >> (last - first)) >> first);
        }
    }
}
