typedef struct Node_83016C90 Node_83016C90;

typedef struct Table_83016C90 {
    int pad0;
    Node_83016C90 *buckets[0xc1];
} Table_83016C90;

typedef struct Iter_83016C90 {
    Node_83016C90 **tbl;
    unsigned int bucket;
    Node_83016C90 *node;
} Iter_83016C90;

void fn_83016C90(Iter_83016C90 *it, Table_83016C90 *t)
{
    Node_83016C90 *n;
    unsigned int i, j;
    n = t->buckets[0];
    it->tbl = t->buckets;
    it->bucket = 0;
    it->node = n;
    if (n != 0)
        return;
    i = 0;
    do {
        Node_83016C90 **slot;
        j = i + 1;
        it->bucket = j;
        if (j >= 0xc1)
            return;
        slot = &it->node;
        *slot = t->buckets[j];
        i = j;
    } while (it->node == 0);
}
