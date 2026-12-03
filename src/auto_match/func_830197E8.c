typedef struct Node_830197E8 {
    struct Node_830197E8 *next;
} Node_830197E8;

typedef struct Iter_830197E8 {
    Node_830197E8 **buckets;
    unsigned int index;
    Node_830197E8 *node;
    Node_830197E8 *prev;
} Iter_830197E8;

typedef struct Table_830197E8 {
    void *alloc;
    Node_830197E8 *buckets[193];
    int count;
} Table_830197E8;

extern void fn_82FA5190(void *alloc, void *p);

/* erase(it): returns the iterator to the element after it */
Iter_830197E8 fn_830197E8(Table_830197E8 *table, Iter_830197E8 *it)
{
    Node_830197E8 *node = it->node;
    Iter_830197E8 next;

    next.buckets = it->buckets;
    next.index = it->index;
    next.prev = it->prev;
    next.node = node->next;
    while (next.node == 0) {
        if (++next.index >= 193)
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
