typedef struct Cell_8258AF18 Cell_8258AF18;

struct Cell_8258AF18 {
    unsigned int freeCount;
    void *entries[30];
    Cell_8258AF18 *next;
};

typedef struct FreeList_8258AF18 {
    Cell_8258AF18 **head;
    Cell_8258AF18 **tail;
} FreeList_8258AF18;

typedef struct Pool_8258AF18 {
    int allocSize;
    int recycled;
    int allocAlign;
    char allocator[0x2c];
    FreeList_8258AF18 freeCells;
} Pool_8258AF18;

typedef struct Grid_8258AF18 {
    char pad00[0x18];
    int yStride;
    int zStride;
    char pad20[0x10];
    Cell_8258AF18 **cells;
    int pad34;
    Pool_8258AF18 pool;
} Grid_8258AF18;

typedef struct SpatialIndex_8258AF18 {
    char pad00[8];
    Grid_8258AF18 grid;
} SpatialIndex_8258AF18;

typedef struct Item_8258AF18 {
    char boundsMin[0x10];
    char boundsMax[0x10];
    int firstCell;
    int lastCell;
} Item_8258AF18;

extern void fn_8258B3F8(Grid_8258AF18 *grid, void *minPos, void *maxPos, int *firstCell, int *lastCell);
extern void fn_8258B170(SpatialIndex_8258AF18 *self, Item_8258AF18 *item, const int *minimum,
                        const int *maximum);
extern Cell_8258AF18 *fn_826237C0(void *allocator, int size, int align);
extern void XMemSet(void *dst, int val, unsigned int size);

static __forceinline Cell_8258AF18 **FreeList_Pop(FreeList_8258AF18 *list)
{
    Cell_8258AF18 **node = list->head;
    if (node == list->tail) {
        list->tail = 0;
    }
    if (node != 0) {
        Cell_8258AF18 **next = (Cell_8258AF18 **)*node;
        *node = 0;
        list->head = next;
    }
    return node;
}

static __forceinline Cell_8258AF18 *Pool_Alloc(Pool_8258AF18 *pool)
{
    Cell_8258AF18 **node = FreeList_Pop(&pool->freeCells);
    if (node != 0) {
        --pool->recycled;
        return (Cell_8258AF18 *)((char *)node - 4);
    }
    return fn_826237C0(pool->allocator, pool->allocSize, pool->allocAlign);
}

static __forceinline void Cell_Insert(Cell_8258AF18 *cell, Item_8258AF18 *item)
{
    void **entry = cell->entries;
    int i = 0;
    do {
        ++i;
        if ((*entry) == 0) {
            cell->entries[i - 1] = item;
            break;
        }
        ++entry;
    } while (i < 30);
    --cell->freeCount;
}

void fn_8258AF18(SpatialIndex_8258AF18 *self, Item_8258AF18 *item)
{
    int first;
    int last;
    int lowX;
    int lowY;
    int lowZ;
    int highX;
    int highY;
    int highZ;
    int y;
    int x;
    int zCount;
    int zOffset;
    Grid_8258AF18 *grid = &self->grid;
    int *firstPtr;
    int *lastPtr;
    Cell_8258AF18 **cells;
    int yStride;
    int zStride;

    fn_8258B3F8(grid, item->boundsMin, item->boundsMax, &first, &last);
    firstPtr = &item->firstCell;
    lastPtr = &item->lastCell;
    fn_8258B170(self, item, firstPtr, lastPtr);

    {
        int f = first;
        int l = last;
        zStride = grid->zStride;
        highY = (int)((unsigned int)l << 11) >> 22;
        lowX = f >> 21;
        highZ = (int)((unsigned int)l << 21) >> 21;
        lowY = (int)((unsigned int)f << 11) >> 22;
        yStride = grid->yStride;
        highX = l >> 21;
        lowZ = (int)((unsigned int)f << 21) >> 21;

        if (lowZ <= highZ) {
            cells = grid->cells;
            zOffset = lowZ * zStride;
            zCount = highZ - lowZ + 1;
            do {
                for (y = lowY; y <= highY; ++y) {
                    Cell_8258AF18 **slot = cells + (y * yStride + zOffset + lowX);
                    for (x = lowX; x <= highX; ++x) {
                        Cell_8258AF18 **link = &slot[x - lowX];
                        Cell_8258AF18 *cell = *link;
                        if (cell != 0) {
                            if (cell->freeCount != 0) {
                                Cell_Insert(cell, item);
                                continue;
                            }
                            link = &cell->next;
                            cell = cell->next;
                            while (cell != 0) {
                                link = &cell->next;
                                if (cell->freeCount != 0) {
                                    Cell_Insert(cell, item);
                                    goto next_x;
                                }
                                cell = *link;
                            }
                        }
                        cell = Pool_Alloc(&grid->pool);
                        XMemSet(cell, 0, sizeof(Cell_8258AF18));
                        cell->entries[0] = item;
                        cell->freeCount = 29;
                        *link = cell;
                    next_x:;
                    }
                }
                zOffset += zStride;
            } while (--zCount);
            *firstPtr = f;
            *lastPtr = l;
        } else {
            cells = grid->cells;
            *firstPtr = f;
            *lastPtr = l;
        }
    }
}
