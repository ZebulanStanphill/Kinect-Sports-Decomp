int strcmp(const char *a, const char *b);

typedef struct Item_828186A8 {
    int f0;
    int f4;
    const char *name;
    int id;
} Item_828186A8;

int fn_828186A8(int orderA, int unusedA, Item_828186A8 *a, int orderB, int unusedB, Item_828186A8 *b)
{
    int d;

    if (a == 0 || b == 0) {
        return orderA - orderB;
    }
    d = strcmp(a->name, b->name);
    if (d == 0) {
        d = a->id - b->id;
    }
    return d;
}
