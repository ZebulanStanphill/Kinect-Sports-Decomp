typedef struct Map_8270DE48 Map_8270DE48;

typedef struct Region_8270DE48 {
    float x1;
    float y1;
    float x2;
    float y2;
    char shape[0x18];
} Region_8270DE48;

struct Map_8270DE48 {
    char pad0[0x160];
    Region_8270DE48 *regions;
    unsigned int regionCount;
};

extern void fn_8270D7A0(Map_8270DE48 *map, float *px, float *py);
extern void fn_8268D1D0(void *shape, float x1, float y1, float x2, float y2, float *points);

void fn_8270DE48(Map_8270DE48 *map)
{
    unsigned int i;

    for (i = 0; i < map->regionCount; i++) {
        Region_8270DE48 *region = &map->regions[i];

        if (region->x1 < region->x2 && region->y1 < region->y2) {
            float points[6];

            points[0] = region->x1;
            points[1] = region->y1;
            points[2] = region->x2;
            points[3] = region->y1;
            points[4] = region->x2;
            points[5] = region->y2;
            fn_8270D7A0(map, &points[0], &points[1]);
            fn_8270D7A0(map, &points[2], &points[3]);
            fn_8270D7A0(map, &points[4], &points[5]);
            fn_8268D1D0(region->shape, region->x1, region->y1, region->x2, region->y2, points);
        }
    }
}
