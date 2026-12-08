#include <intrin.h>

typedef struct Bounds_8258B720 {
    float x;
    float y;
    float z;
    float w;
} Bounds_8258B720;

typedef struct Item_8258B720 {
    Bounds_8258B720 min;
    Bounds_8258B720 max;
    char pad20[0xc];
    unsigned int flags; /* 0x2c */
    char pad30[4];
    unsigned int stamp[2]; /* 0x34 */
} Item_8258B720;

typedef struct Block_8258B720 {
    int count;
    Item_8258B720 *items[30];
    struct Block_8258B720 *next;
} Block_8258B720;

typedef struct Grid_8258B720 {
    char pad00[0x18];
    int rowStride;
    int planeStride;
    char pad20[0x10];
    Block_8258B720 **cells;
    /* The volatile query stamp is incremented with lwarx/stwcx in the original. */
    volatile long stamp;
} Grid_8258B720;

typedef struct PackedCell_8258B720 {
    int x : 11;
    int y : 10;
    int z : 11;
} PackedCell_8258B720;

typedef struct GlobalItem_8258B720 {
    char pad00[0x960];
    Item_8258B720 item;
} GlobalItem_8258B720;

typedef struct World_8258B720 {
    char pad00[0x3e4];
    GlobalItem_8258B720 *global;
} World_8258B720;

typedef int (*Visitor_8258B720)(Item_8258B720 *item, void *context);

void fn_8258B720(World_8258B720 *world, Grid_8258B720 *grid, const Bounds_8258B720 *min,
                 const Bounds_8258B720 *max, const PackedCell_8258B720 *first,
                 const PackedCell_8258B720 *last, Visitor_8258B720 visit, int layer, void *context)
{
    Block_8258B720 **cells = grid->cells;
    unsigned int stamp = _InterlockedIncrement(&grid->stamp);
    int x, y, z, i;

    if (cells) {
        int firstX = first->x;
        int firstY = first->y;
        int firstZ = first->z;
        int lastX = last->x;
        int lastY = last->y;
        int lastZ = last->z;
        int rows = grid->rowStride;
        int planes = grid->planeStride;

        int planeIndex = firstZ * planes;
        for (z = firstZ; z <= lastZ; ++z, planeIndex += planes) {
            Block_8258B720 **row = cells + planeIndex + firstY * rows + firstX;
            for (y = firstY; y <= lastY; ++y, row += rows) {
                Block_8258B720 **cell = row;
                for (x = firstX; x <= lastX; ++x, ++cell) {
                    Block_8258B720 *block = *cell;
                    for (; block; block = block->next) {
                        Item_8258B720 **itemSlot = block->items;
                        for (i = 0; i < 30; ++i, ++itemSlot) {
                            Item_8258B720 *item = *itemSlot;
                            if (item && (item->flags & 1) && item->stamp[layer] != stamp) {
                                float maxX = max->x;
                                item->stamp[layer] = stamp;
                                if (maxX < item->min.x || max->y < item->min.y || max->z < item->min.z ||
                                    min->x > item->max.x || min->y > item->max.y || min->z > item->max.z)
                                    continue;
                                if (!visit(item, context))
                                    return;
                            }
                        }
                    }
                }
            }
        }

        if (world->global && (world->global->item.flags & 1))
            visit(&world->global->item, context);
    }
}
