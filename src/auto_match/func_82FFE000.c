typedef struct Node_82FFE000 {
    unsigned int key;           /* 0x0 */
    unsigned int value;         /* 0x4 */
    struct Node_82FFE000 *next; /* 0x8 */
} Node_82FFE000;

typedef struct Iter_82FFE000 {
    Node_82FFE000 **buckets; /* 0x0 */
    unsigned int index;      /* 0x4 */
    Node_82FFE000 *node;     /* 0x8 */
    Node_82FFE000 *prev;     /* 0xc */
} Iter_82FFE000;

typedef struct Table_82FFE000 {
    Node_82FFE000 *buckets[31]; /* 0x00 */
    int count;                  /* 0x7c */
} Table_82FFE000;

/* erase(it) without freeing the node: returns the iterator to the element after it */
Iter_82FFE000 fn_82FFE000(Table_82FFE000 *table, Iter_82FFE000 *it)
{
    Node_82FFE000 *node = it->node;
    Iter_82FFE000 next;

    next.buckets = it->buckets;
    next.index = it->index;
    next.prev = it->prev;
    next.node = node->next;
    while (next.node == 0) {
        if (++next.index >= 31) {
            break;
        }
        next.prev = 0;
        next.node = next.buckets[next.index];
    }
    if (it->prev != 0) {
        it->prev->next = it->node->next;
    } else {
        table->buckets[it->index] = it->node->next;
    }
    table->count--;
    return next;
}
