/* Uploads the eight sample offsets (x, y) of a box filter as shader constants 0 to 7 and sets
   the filter's weights to one ninth. */
typedef struct Device_82547968 {
    char pad0000[0x8];
    unsigned __int64 dirtyFlags; /* 0x0008 */
    char pad0010[0x17f0];
    float weights[3]; /* 0x1800 */
    float bias;       /* 0x180C */
} Device_82547968;

typedef struct Offsets_82547968 {
    float value[8][4];
} Offsets_82547968;

extern void fn_826311B8(void *p, unsigned int start, void *src, unsigned int count, unsigned __int64 mask);

static __forceinline void SetConstants(void *device, unsigned int start, void *src, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    fn_826311B8(device, start, src, count,
                (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first);
}

void fn_82547968(Device_82547968 *device, float x, float y)
{
    Offsets_82547968 offsets;

    offsets.value[0][0] = x;
    offsets.value[0][1] = 0.0f;
    offsets.value[0][2] = 0.0f;
    offsets.value[0][3] = 1.0f;
    offsets.value[1][0] = -x;
    offsets.value[1][1] = 0.0f;
    offsets.value[1][2] = 0.0f;
    offsets.value[1][3] = 0.0f;
    offsets.value[2][0] = 0.0f;
    offsets.value[2][1] = y;
    offsets.value[2][2] = 0.0f;
    offsets.value[2][3] = 0.0f;
    offsets.value[3][0] = 0.0f;
    offsets.value[3][1] = -y;
    offsets.value[3][2] = 0.0f;
    offsets.value[3][3] = 0.0f;
    offsets.value[4][0] = x;
    offsets.value[4][1] = y;
    offsets.value[4][2] = 0.0f;
    offsets.value[4][3] = 0.0f;
    offsets.value[5][0] = -x;
    offsets.value[5][1] = y;
    offsets.value[5][2] = 0.0f;
    offsets.value[5][3] = 0.0f;
    offsets.value[6][0] = x;
    offsets.value[6][1] = -y;
    offsets.value[6][2] = 0.0f;
    offsets.value[6][3] = 0.0f;
    offsets.value[7][0] = -x;
    offsets.value[7][1] = -y;
    offsets.value[7][2] = 0.0f;
    offsets.value[7][3] = 0.0f;
    SetConstants(device, 0, &offsets, 8);
    device->bias = 0.0f;
    device->weights[0] = 0.11111111f;
    device->weights[1] = 0.11111111f;
    device->weights[2] = 0.11111111f;
    device->dirtyFlags |= 0x2000000000000000ULL;
}
