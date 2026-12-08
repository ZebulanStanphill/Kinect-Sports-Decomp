typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float lane[4];
} __vector4;

typedef struct Entry_83027868 {
    __vector4 first;
    __vector4 second;
    char pad20[0x20];
} Entry_83027868;

extern __vector4 __vaddfp(__vector4 a, __vector4 b);
extern double __fsel(double test, double nonnegative, double negative);

float fn_83027868(const void *data, unsigned int index)
{
    const Entry_83027868 *entry = &((const Entry_83027868 *)((const char *)data + 0x30))[index];
    unsigned int count = *(const unsigned short *)((const char *)data + 0x2e) >> 13;
    __vector4 first = entry->first;
    __vector4 second = entry->second;
    float maximum;
    unsigned int i;

    if (count > 1) {
        for (i = 1; i < count; ++i) {
            const Entry_83027868 *row = &entry[i];
            __vector4 a = row->first;
            __vector4 b = row->second;
            first = __vaddfp(first, a);
            second = __vaddfp(second, b);
        }
    }

    maximum = (float)__fsel(first.lane[0] - first.lane[1], first.lane[0], first.lane[1]);
    maximum = (float)__fsel(maximum - first.lane[3], maximum, first.lane[3]);
    maximum = (float)__fsel(maximum - second.lane[0], maximum, second.lane[0]);
    if (maximum == 0.0f)
        return 0.0f;
    return 1.0f / maximum;
}
