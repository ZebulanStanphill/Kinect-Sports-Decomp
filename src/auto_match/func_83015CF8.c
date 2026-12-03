typedef struct Node_83015CF8 {
    struct Node_83015CF8 *next;
} Node_83015CF8;

typedef struct Iter_83015CF8 {
    Node_83015CF8 **buckets;
    unsigned int index;
    Node_83015CF8 *node;
    Node_83015CF8 *prev;
} Iter_83015CF8;

typedef struct Table_83015CF8 {
    void *alloc;
    Node_83015CF8 *buckets[31];
    int count;
} Table_83015CF8;

extern void fn_82FA5190(void *alloc, void *p);

/* erase(it): returns the iterator to the element after it */
Iter_83015CF8 fn_83015CF8(Table_83015CF8 *table, Iter_83015CF8 *it)
{
    Node_83015CF8 *node = it->node;
    Iter_83015CF8 next;

    next.buckets = it->buckets;
    next.index = it->index;
    next.prev = it->prev;
    next.node = node->next;
    while (next.node == 0) {
        if (++next.index >= 31)
            break;
        next.prev = 0;
        next.node = next.buckets[next.index];
    }
    if (it->prev != 0)
        it->prev->next = it->node->next;
    else
        table->buckets[it->index] = it->node->next;
    fn_82FA5190(table->alloc, node);
    table->count--;
    return next;
}
