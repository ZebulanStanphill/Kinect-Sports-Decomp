typedef struct Array_826A8E58 {
    void *data;
    int size;
} Array_826A8E58;

typedef struct Iterator_826A8E58 {
    Array_826A8E58 **owner;
    int index;
} Iterator_826A8E58;

static __forceinline unsigned char AtEnd(const Iterator_826A8E58 *it)
{
    return !it->owner || !*it->owner || it->index > (*it->owner)->size;
}

unsigned char fn_826A8E58(const Iterator_826A8E58 *a, const Iterator_826A8E58 *b)
{
    if (AtEnd(a) && AtEnd(b))
        return 1;
    return a->owner == b->owner && a->index == b->index;
}
