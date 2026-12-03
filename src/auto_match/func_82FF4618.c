typedef struct Node_82FF4618 Node_82FF4618;

typedef struct Table_82FF4618 {
    int pad0;
    Node_82FF4618 *buckets[0x1f];
} Table_82FF4618;

typedef struct Iter_82FF4618 {
    Node_82FF4618 **tbl;
    unsigned int bucket;
    Node_82FF4618 *node;
} Iter_82FF4618;

void fn_82FF4618(Iter_82FF4618 *it, Table_82FF4618 *t)
{
    Node_82FF4618 *n;
    unsigned int i, j;
    n = t->buckets[0];
    it->tbl = t->buckets;
    it->bucket = 0;
    it->node = n;
    if (n != 0)
        return;
    i = 0;
    do {
        Node_82FF4618 **slot;
        j = i + 1;
        it->bucket = j;
        if (j >= 0x1f)
            return;
        slot = &it->node;
        *slot = t->buckets[j];
        i = j;
    } while (it->node == 0);
}
