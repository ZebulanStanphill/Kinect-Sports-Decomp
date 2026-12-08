typedef struct Entry_82ED2218 {
    unsigned char data[0x402c];
} Entry_82ED2218;

typedef struct Ring_82ED2218 {
    char pad0[0x18];
    Entry_82ED2218 *entries;
    int capacity;
    char pad20[8];
    int first;
    int last;
    int current;
} Ring_82ED2218;

static int CurrentIndex(Ring_82ED2218 *ring)
{
    int i;
    if (ring->last < 0) {
        return -1;
    }
    i = ring->current;
    if (i >= 0) {
        return i;
    }
    i = ring->last - ring->first + 1;
    if (i < 0) {
        i += ring->capacity;
    }
    return i;
}

Entry_82ED2218 *fn_82ED2218(Ring_82ED2218 *ring)
{
    int i = CurrentIndex(ring);
    if (i < 0) {
        return 0;
    }
    return &ring->entries[i];
}
