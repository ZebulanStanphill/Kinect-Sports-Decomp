typedef struct Device_82543C70 {
    void *hw;
} Device_82543C70;

typedef struct Vec4_82543C70 {
    float v[4];
} Vec4_82543C70;

extern int fn_825207D0(const void *a, const void *b, unsigned int n);
extern void *XMemCpy(void *dst, const void *src, unsigned long size);
extern void fn_826311B8(void *hw, unsigned int start, const float *data, unsigned int count,
                        unsigned __int64 mask);

void fn_82543C70(Device_82543C70 *device, unsigned int start, const float *data, unsigned int count)
{
    Vec4_82543C70 *dst = (Vec4_82543C70 *)device + (start + 0x906);
    if (fn_825207D0(dst, data, count * 16) != 0) {
        XMemCpy(dst, data, count * 16);
        {
            unsigned int first = start / 4;
            unsigned int last = (start + count - 1) / 4;
            fn_826311B8(device->hw, start, data, count,
                        (unsigned __int64)((__int64)0x8000000000000000 >> (last - first)) >> first);
        }
    }
}
