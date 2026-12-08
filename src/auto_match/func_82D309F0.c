typedef struct Vertex_82D309F0 {
    char pad00[8];
    int x; /* 0x08 */
    int y; /* 0x0c */
} Vertex_82D309F0;

typedef struct Triangle_82D309F0 {
    char pad00[8];
    Vertex_82D309F0 *vertices[3]; /* 0x08 */
} Triangle_82D309F0;

typedef struct EdgeRef_82D309F0 {
    int triangle; /* a Triangle_82D309F0 pointer, tested as an int */
    int edge;
} EdgeRef_82D309F0;

typedef struct EdgeEntry_82D309F0 {
    Vertex_82D309F0 *start;
    Vertex_82D309F0 *end;
    int value;
} EdgeEntry_82D309F0;

typedef struct EdgeBucket_82D309F0 {
    EdgeEntry_82D309F0 *entries;
    int count;
    int capacity;
} EdgeBucket_82D309F0;

typedef struct EdgeMap_82D309F0 {
    EdgeBucket_82D309F0 *buckets;
    unsigned int bucketCount;
    int pad08;
    int count; /* 0x0c */
} EdgeMap_82D309F0;

typedef struct Owner_82D309F0 {
    char pad000[0x24c];
    EdgeMap_82D309F0 *edgeMap; /* 0x24c */
    char values[4];            /* 0x250 */
} Owner_82D309F0;

static __forceinline int NextEdge(int e)
{
    return e == 2 ? 0 : e + 1;
}

static __forceinline unsigned int HashEdge(const Vertex_82D309F0 *start, const Vertex_82D309F0 *end)
{
    unsigned int a = ((start->x << 15) + start->y) * 0x3442a5;
    unsigned int b = ((end->x << 15) + end->y) * 0x1958e9;
    return a ^ b;
}

static __forceinline int FindEntry(const EdgeBucket_82D309F0 *bucket, const Vertex_82D309F0 *start,
                                   const Vertex_82D309F0 *end)
{
    int count = bucket->count;
    int i = 0;
    if (i < count) {
        const EdgeEntry_82D309F0 *entry = bucket->entries;
        for (; i < count; i++, entry++) {
            if (entry->start == start && entry->end == end) {
                return i;
            }
        }
    }
    return -1;
}

static __forceinline EdgeEntry_82D309F0 *GetEntry(EdgeMap_82D309F0 *map, Vertex_82D309F0 *start,
                                                  Vertex_82D309F0 *end)
{
    EdgeBucket_82D309F0 *bucket = &map->buckets[HashEdge(start, end) % map->bucketCount];
    int index = FindEntry(bucket, start, end);
    return index == -1 ? 0 : &bucket->entries[index];
}

static __forceinline void RemoveEntry(EdgeBucket_82D309F0 *bucket, const Vertex_82D309F0 *start,
                                      const Vertex_82D309F0 *end)
{
    int index = FindEntry(bucket, start, end);
    int last = --bucket->count;
    if (last != index) {
        bucket->entries[index] = bucket->entries[last];
    }
}

static __forceinline void RemoveEdge(EdgeMap_82D309F0 *map, Vertex_82D309F0 *start, Vertex_82D309F0 *end)
{
    EdgeBucket_82D309F0 *bucket;

    map->count--;
    bucket = &map->buckets[HashEdge(start, end) % map->bucketCount];
    if (FindEntry(bucket, start, end) >= 0) {
        RemoveEntry(bucket, start, end);
    }
}

extern void fn_82D2E4C0(void *values, int value);
extern void fn_82D30978(Owner_82D309F0 *self);

/* Removes the directed edge (start, end) of a triangle from the edge map, releasing its value; frees the map
   once it is empty. */
void fn_82D309F0(Owner_82D309F0 *self, EdgeRef_82D309F0 *ref)
{
    if (self->edgeMap != 0) {
        Triangle_82D309F0 *triangle = (Triangle_82D309F0 *)ref->triangle;
        Vertex_82D309F0 *start = triangle->vertices[ref->edge];
        Vertex_82D309F0 *end = triangle->vertices[NextEdge(ref->edge)];
        EdgeEntry_82D309F0 *entry = GetEntry(self->edgeMap, start, end);
        if (entry != 0) {
            fn_82D2E4C0(self->values, entry->value);
            RemoveEdge(self->edgeMap, start, end);
        }
        if (self->edgeMap->count == 0) {
            fn_82D30978(self);
        }
    }
}
