typedef struct Item_82D82CA8 {
    char pad00[0xc];
    int baseSize; /* 0x0c */
    char pad10[4];
    int numA; /* 0x14 */
    char pad18[4];
    int numB; /* 0x1c */
    char pad20[0x2c];
    int numC; /* 0x4c */
} Item_82D82CA8;

typedef struct Owner_82D82CA8 {
    char pad00[0x28];
    Item_82D82CA8 **items; /* 0x28 */
    int numItems;          /* 0x2c */
} Owner_82D82CA8;

typedef struct SizeInfo_82D82CA8 {
    int largestSize;
    int totalSize;
    Item_82D82CA8 *largestItem;
} SizeInfo_82D82CA8;

/* Sums the memory size of every item and remembers the largest one. */
void fn_82D82CA8(Owner_82D82CA8 *self, SizeInfo_82D82CA8 *info)
{
    int i;
    info->largestSize = 0;
    info->totalSize = 0;
    info->largestItem = 0;
    for (i = self->numItems - 1; i >= 0; i--) {
        Item_82D82CA8 *item = self->items[i];
        int n = (item->numB / 80 + 4) * 2;
        int size =
            ((((n * 3 + item->numA) * 4) + 0x17) & ~0xf) + (item->numC * 8 + n + 10) * 16 + item->baseSize;
        info->totalSize += size;
        if (size > info->largestSize) {
            info->largestSize = size;
            info->largestItem = item;
        }
    }
}
