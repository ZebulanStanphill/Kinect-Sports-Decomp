typedef struct Rect_828593E0 {
    float values[6];
} Rect_828593E0;

typedef struct Region_828593E0 {
    int id;      /* 0x0 */
    float depth; /* 0x4 */
    char pad8[0xa8];
    Rect_828593E0 bounds; /* 0xb0 */
    float low[2];         /* 0xc8 */
    float high[2];        /* 0xd0 */
} Region_828593E0;

/* the region count (REGION_COUNT), capacity and array pointer (REGIONS) are adjacent globals the
   original addressed from the capacity's address */
extern unsigned short lbl_83211324[];

#define REGION_COUNT (lbl_83211324[-2])
#define REGION_CAPACITY (lbl_83211324[0])
#define REGIONS (*(Region_828593E0 **)&lbl_83211324[2])

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_8285AF28(const Rect_828593E0 *a, const Rect_828593E0 *b, Rect_828593E0 *out);
extern void fn_8285AFA0(float *amin, float *amax, float *bmin, float *bmax, float *omin, float *omax);
extern void fn_82811700(float *src, float *dst);

int fn_828593E0(int id, float depth, const Rect_828593E0 *bounds, int merge, int index, float *low,
                float *high)
{
    Region_828593E0 *region;
    unsigned short count;

    if (merge != 0) {
        region = &REGIONS[index];
        fn_8285AF28(&region->bounds, bounds, &region->bounds);
        fn_8285AFA0(region->low, region->high, low, high, region->low, region->high);
        return index;
    }
    count = REGION_COUNT;
    if (count < REGION_CAPACITY) {
        region = &REGIONS[count];
        region->id = id;
        REGION_COUNT = count + 1;
        region->depth = depth;
        region->bounds = *bounds;
        fn_82811700(low, region->low);
        fn_82811700(high, region->high);
        return REGION_COUNT - 1;
    }
    return -1;
}
