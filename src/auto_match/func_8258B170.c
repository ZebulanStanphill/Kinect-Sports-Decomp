typedef struct Cell_8258B170 {
    unsigned int freeCount;
    void *entries[30];
    struct Cell_8258B170 *next;
} Cell_8258B170;

typedef struct FreeList_8258B170 {
    Cell_8258B170 **head;
    Cell_8258B170 **tail;
} FreeList_8258B170;

typedef struct Grid_8258B170 {
    char pad00[0x18];
    int yStride;
    int zStride;
    char pad28[0x10];
    Cell_8258B170 **cells;
    char pad3c[8];
    int recycled;
    char pad48[0x30];
    FreeList_8258B170 freeCells;
} Grid_8258B170;

typedef struct SpatialIndex_8258B170 {
    char pad00[8];
    Grid_8258B170 grid;
} SpatialIndex_8258B170;

typedef struct Item_8258B170 {
    char pad00[0x20];
    int firstCell;
    int lastCell;
} Item_8258B170;

void fn_8258B170(SpatialIndex_8258B170 *self, Item_8258B170 *item, const int *minimum, const int *maximum)
{
    int first = *minimum;
    int last = *maximum;
    int lowX = first >> 21;
    int lowY = (int)((unsigned int)first << 11) >> 22;
    int highX = last >> 21;
    int highY = (int)((unsigned int)last << 11) >> 22;
    int highZ = (int)((unsigned int)last << 21) >> 21;
    int z;
    int y;
    int x;
    Grid_8258B170 *grid = &self->grid;
    Cell_8258B170 **cells = grid->cells;
    int yStride = grid->yStride;
    int zStride = grid->zStride;
    int yCount;
    int zCount;
    int zOffset;
    Cell_8258B170 **link;
    Cell_8258B170 *cell;
    void **entries;
    void **entry;
    int i;

    if (lowX >= 0) {
        z = (int)((unsigned int)first << 21) >> 21;
        if (z <= highZ) {
            zOffset = z * zStride;
            zCount = highZ - z + 1;
            do {
                if (lowY <= highY) {
                    Cell_8258B170 **slot = cells + (lowY * yStride + zOffset + lowX);
                    yCount = highY - lowY + 1;
                    do {
                        for (x = lowX; x <= highX; ++x) {
                            link = &slot[x - lowX];
                            for (cell = *link; cell != 0; cell = *link) {
                                entries = cell->entries;
                                entry = entries;
                                i = 0;
                                do {
                                    void *value = *entry;
                                    ++i;
                                    if (value == item) {
                                        cell->entries[i - 1] = 0;
                                        ++cell->freeCount;
                                        break;
                                    }
                                    ++entry;
                                } while (i < 30);
                                if (cell->freeCount == 30) {
                                    FreeList_8258B170 *freeCells = &grid->freeCells;
                                    *link = cell->next;
                                    ++grid->recycled;
                                    cell->freeCount = 0;
                                    if (freeCells->tail == 0) {
                                        freeCells->tail = (Cell_8258B170 **)entries;
                                    }
                                    *entries = freeCells->head;
                                    freeCells->head = (Cell_8258B170 **)entries;
                                    break;
                                }
                                link = &cell->next;
                            }
                        }
                        slot += yStride;
                    } while (--yCount);
                }
                zOffset += zStride;
            } while (--zCount);
        }
        item->firstCell = -1;
        item->lastCell = -1;
    }
}
