typedef struct Item_82BB4E08 Item_82BB4E08;

typedef struct VTable_82BB4E08 {
    void *pad[6];
    unsigned char (*flag)(Item_82BB4E08 *self);
} VTable_82BB4E08;

struct Item_82BB4E08 {
    VTable_82BB4E08 *vt;
};

typedef struct Entry_82BB4E08 {
    char pad0[12];
    int priority;
    float value;
    int x, y;
    char pad1c[12];
    Item_82BB4E08 *item;
} Entry_82BB4E08;

static __forceinline void SortPair(int y, int x, int *high, int *low)
{
    if (x > y) {
        *high = x;
        *low = y;
    } else {
        *high = y;
        *low = x;
    }
}

int fn_82BB4E08(const Entry_82BB4E08 *a, const Entry_82BB4E08 *b)
{
    unsigned char flag;
    int highA, highB, lowA, lowB;
    if (a->priority > b->priority)
        return 1;
    if (a->priority < b->priority)
        return -1;
    flag = a->item->vt->flag(a->item);
    if (flag != b->item->vt->flag(b->item))
        return flag ? 1 : -1;
    SortPair(a->y, a->x, &highA, &lowA);
    SortPair(b->y, b->x, &highB, &lowB);
    if (highA > highB)
        return 1;
    if (highA < highB)
        return -1;
    if (lowA > lowB)
        return 1;
    if (lowA < lowB)
        return -1;
    if (a->value > b->value)
        return 1;
    if (a->value < b->value)
        return -1;
    return 0;
}
