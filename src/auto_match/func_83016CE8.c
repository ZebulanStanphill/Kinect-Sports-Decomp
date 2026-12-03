typedef struct Node_83016CE8 Node_83016CE8;

typedef struct Table_83016CE8 {
    int pad0;
    Node_83016CE8 *buckets[0xc1];
} Table_83016CE8;

typedef struct Iter_83016CE8 {
    Node_83016CE8 **tbl;
    unsigned int bucket;
    Node_83016CE8 *node;
    unsigned int z;
} Iter_83016CE8;

void fn_83016CE8(Iter_83016CE8 *it, Table_83016CE8 *t)
{
    Node_83016CE8 *n;
    unsigned int i, j;
    n = t->buckets[0];
    it->tbl = t->buckets;
    it->bucket = 0;
    it->z = 0;
    it->node = n;
    if (n != 0)
        return;
    i = 0;
    do {
        Node_83016CE8 **slot;
        j = i + 1;
        it->bucket = j;
        if (j >= 0xc1)
            return;
        slot = &it->node;
        *slot = t->buckets[j];
        i = j;
    } while (it->node == 0);
}
