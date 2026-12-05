typedef struct Node_82FFF348 {
    struct Node_82FFF348 *next;
} Node_82FFF348;

typedef struct Iter_82FFF348 {
    Node_82FFF348 **buckets;
    unsigned int index;
    Node_82FFF348 *node;
    Node_82FFF348 *prev;
} Iter_82FFF348;

typedef struct Table_82FFF348 Table_82FFF348;

extern void fn_82FFF250(Table_82FFF348 *table, unsigned int index, Node_82FFF348 *node, Node_82FFF348 *prev);

/* erase(it): returns the iterator to the element after it */
Iter_82FFF348 fn_82FFF348(Table_82FFF348 *table, Iter_82FFF348 *it)
{
    Iter_82FFF348 next;

    next.buckets = it->buckets;
    next.index = it->index;
    next.prev = it->prev;
    next.node = it->node->next;
    while (next.node == 0) {
        if (++next.index >= 0xc1)
            break;
        next.prev = 0;
        next.node = next.buckets[next.index];
    }
    fn_82FFF250(table, it->index, it->node, it->prev);
    return next;
}
