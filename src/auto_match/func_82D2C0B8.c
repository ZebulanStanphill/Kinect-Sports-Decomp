typedef struct Vertex_82D2C0B8 {
    char pad00[8];
    int x; /* 0x08 */
    int y; /* 0x0c */
} Vertex_82D2C0B8;

typedef struct Triangle_82D2C0B8 {
    char pad00[8];
    Vertex_82D2C0B8 *vertices[3]; /* 0x08 */
} Triangle_82D2C0B8;

typedef struct EdgeRef_82D2C0B8 {
    int triangle; /* a Triangle_82D2C0B8 pointer, tested as an int */
    int edge;
} EdgeRef_82D2C0B8;

typedef struct EdgeEntry_82D2C0B8 {
    Vertex_82D2C0B8 *start;
    Vertex_82D2C0B8 *end;
    int value;
} EdgeEntry_82D2C0B8;

typedef struct EdgeBucket_82D2C0B8 {
    EdgeEntry_82D2C0B8 *entries;
    int count;
    int capacity;
} EdgeBucket_82D2C0B8;

typedef struct EdgeMap_82D2C0B8 {
    EdgeBucket_82D2C0B8 *buckets;
    unsigned int bucketCount;
} EdgeMap_82D2C0B8;

typedef struct Owner_82D2C0B8 {
    char pad000[0x24c];
    EdgeMap_82D2C0B8 *edgeMap; /* 0x24c */
} Owner_82D2C0B8;

static __forceinline int NextEdge(int e)
{
    return e == 2 ? 0 : e + 1;
}

static __forceinline unsigned int HashEdge(const Vertex_82D2C0B8 *start, const Vertex_82D2C0B8 *end)
{
    unsigned int a = start->y * 0x3442a5 + start->x * 0x21528000;
    unsigned int b = end->y * 0x1958e9 - end->x * 0x538b8000;
    return a ^ b;
}

static __forceinline int FindEntry(const EdgeBucket_82D2C0B8 *bucket, const Vertex_82D2C0B8 *start,
                                   const Vertex_82D2C0B8 *end)
{
    int count = bucket->count;
    int i = 0;
    if (i < count) {
        const EdgeEntry_82D2C0B8 *entry = bucket->entries;
        for (; i < count; i++, entry++) {
            if (entry->start == start && entry->end == end) {
                return i;
            }
        }
    }
    return -1;
}

static __forceinline EdgeEntry_82D2C0B8 *GetEntry(EdgeMap_82D2C0B8 *map, Vertex_82D2C0B8 *start,
                                                  Vertex_82D2C0B8 *end)
{
    EdgeBucket_82D2C0B8 *bucket = &map->buckets[HashEdge(start, end) % map->bucketCount];
    int index = FindEntry(bucket, start, end);
    return index == -1 ? 0 : &bucket->entries[index];
}

/* Looks up the value stored for the directed edge (start, end) of a triangle. */
int fn_82D2C0B8(Owner_82D2C0B8 *self, EdgeRef_82D2C0B8 *ref)
{
    if (ref->triangle != 0 && self->edgeMap != 0) {
        Triangle_82D2C0B8 *triangle = (Triangle_82D2C0B8 *)ref->triangle;
        EdgeEntry_82D2C0B8 *entry =
            GetEntry(self->edgeMap, triangle->vertices[ref->edge], triangle->vertices[NextEdge(ref->edge)]);
        if (entry != 0) {
            return entry->value;
        }
    }
    return 0;
}
