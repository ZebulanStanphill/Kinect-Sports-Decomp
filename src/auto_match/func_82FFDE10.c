typedef struct Node_82FFDE10 Node_82FFDE10;

typedef struct Iter_82FFDE10 {
    Node_82FFDE10 **buckets;
    unsigned int bucket;
    Node_82FFDE10 *node;
    unsigned int offset;
} Iter_82FFDE10;

void fn_82FFDE10(Iter_82FFDE10 *it, Node_82FFDE10 **buckets)
{
    Node_82FFDE10 *n;
    unsigned int i, j;
    n = buckets[0];
    it->buckets = buckets;
    it->bucket = 0;
    it->offset = 0;
    it->node = n;
    if (n != 0)
        return;
    i = 0;
    do {
        Node_82FFDE10 **slot;
        j = i + 1;
        it->bucket = j;
        if (j >= 0x1f)
            return;
        slot = &it->node;
        *slot = buckets[j];
        i = j;
    } while (it->node == 0);
}
