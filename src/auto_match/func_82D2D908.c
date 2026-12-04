/* The default triangulator's triangle list: allocates a triangle (from the first pool, or from a new pool
 * when there is none with free items), copies the given triangle into it and links it in front of the list.
 * The triangle's flag word is three bit-fields, copied one by one. */
typedef struct Triangle_82D2D908 {
    struct Triangle_82D2D908 *next;
    struct Triangle_82D2D908 *prev;
    void *vertices[3];
    unsigned int links[3];
    unsigned short sets : 3;
    unsigned short marker : 1;
    unsigned short data : 12;
    unsigned short extra;
} Triangle_82D2D908;

typedef struct Pool_82D2D908 {
    Triangle_82D2D908 items[32];
    Triangle_82D2D908 *free;
    int used;
} Pool_82D2D908;

typedef struct TriangleList_82D2D908 {
    Pool_82D2D908 **pools;
    int numPools;
    int poolCapacity;
    Triangle_82D2D908 *used;
    int numUsed;
} TriangleList_82D2D908;

extern Pool_82D2D908 *fn_82D2BFD0(TriangleList_82D2D908 *list);

Triangle_82D2D908 *fn_82D2D908(TriangleList_82D2D908 *list, Triangle_82D2D908 *src)
{
    Pool_82D2D908 *pool;
    Triangle_82D2D908 *t;
    Triangle_82D2D908 *next;
    int i;

    if (list->numPools == 0 || (pool = *list->pools)->free == 0) {
        pool = fn_82D2BFD0(list);
    }
    t = pool->free;
    next = t->next;
    pool->used++;
    pool->free = next;
    for (i = 0; i < 3; i++)
        t->vertices[i] = src->vertices[i];
    for (i = 0; i < 3; i++)
        t->links[i] = src->links[i];
    t->sets = src->sets;
    t->marker = src->marker;
    t->data = src->data;
    t->extra = src->extra;
    t->prev = 0;
    t->next = list->used;
    if (list->used != 0) {
        list->used->prev = t;
    }
    list->used = t;
    list->numUsed++;
    return t;
}
