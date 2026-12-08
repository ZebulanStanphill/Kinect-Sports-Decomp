typedef struct Vec_8261BE28 {
    float x;
    float y;
    float z;
} Vec_8261BE28;

typedef struct Entry_8261BE28 {
    unsigned char pad00[8];
    unsigned short flags; /* 0x08 */
    unsigned char pad0A[0xa];
    Vec_8261BE28 first;  /* 0x14 */
    Vec_8261BE28 second; /* 0x20 */
} Entry_8261BE28;

typedef struct Entries_8261BE28 {
    unsigned short stride;
    unsigned char *start; /* 0x04 */
    unsigned char *end;   /* 0x08 */
} Entries_8261BE28;

extern unsigned int lbl_83265A28;

static __forceinline Vec_8261BE28 LoadVector(const Vec_8261BE28 *v)
{
    Vec_8261BE28 result;
    result.x = v->x;
    result.y = v->y;
    result.z = v->z;
    return result;
}

static __forceinline void StoreVector(Vec_8261BE28 *dst, const Vec_8261BE28 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8261BE28(Entries_8261BE28 *entries)
{
    unsigned char *endAddress = entries->end;
    int i = 0;
    unsigned char *startAddress = entries->start;
    int count = (endAddress - startAddress) / entries->stride;

    if (count > 0) {
        Entry_8261BE28 **current = (Entry_8261BE28 **)startAddress;
        float range = (float)count;
        do {
            int index;
            Entry_8261BE28 *first;
            Entry_8261BE28 *second;
            Vec_8261BE28 start;
            Vec_8261BE28 end;
            unsigned short flags;
            unsigned int seed = lbl_83265A28;

            do {
                union {
                    unsigned int bits;
                    float value;
                } random;

                seed = seed * 0x19660d + 0x3c6ef35f;
                random.bits = (seed & 0x7fffff) | 0x3f800000;
                lbl_83265A28 = seed;
                index = (int)((random.value - 1.0f) * range);
            } while (index == i);
            ++i;
            first = *current;
            ++current;
            second = *(Entry_8261BE28 **)(entries->stride * index + entries->start);
            start = LoadVector(&first->first);
            flags = first->flags;
            end = LoadVector(&first->second);
            StoreVector(&first->first, &second->first);
            StoreVector(&first->second, &second->second);
            first->flags = second->flags;
            StoreVector(&second->first, &start);
            StoreVector(&second->second, &end);
            second->flags = flags;
        } while (i < count);
    }
}
