#pragma pack(push, 1)

typedef struct Node_82E78FE0 {
    char pad0[0x13];
    unsigned int offset; /* 0x13 */
    unsigned int size;   /* 0x17 */
} Node_82E78FE0;

#pragma pack(pop)

typedef struct Parser_82E78FE0 {
    char pad0[0x178];
    char nodes[0x68];       /* 0x178 */
    unsigned int nodeCount; /* 0x1e0 */
    char pad1e4[0x218 - 0x1e4];
    char reader[0x18];      /* 0x218 */
    unsigned int available; /* 0x230 */
    unsigned int position;  /* 0x234 */
} Parser_82E78FE0;

extern int fn_82E78690(void *list, unsigned int index, Node_82E78FE0 **node);
extern long fn_82EE5E28(void *reader, unsigned int size);

static __forceinline Node_82E78FE0 *SelectNode(int found, Node_82E78FE0 *node)
{
    return found ? node : 0;
}

long fn_82E78FE0(Parser_82E78FE0 *self, unsigned int *skipped)
{
    long hr;
    unsigned int consumed;
    unsigned int end;
    unsigned int remaining;
    unsigned int n;
    Node_82E78FE0 *node;
    Node_82E78FE0 *entry;
    int found;

    if (skipped == 0)
        return 0x80070057;
    hr = 0;
    *skipped = 0;
    if (self->nodeCount == 0)
        return 0;
    if (self->position < self->available) {
        hr = 0x8000ffff;
        goto done;
    }
    consumed = self->position - self->available;
    found = fn_82E78690(self->nodes, self->nodeCount - 1, &entry);
    node = SelectNode(found, entry);
    if (node == 0) {
        hr = 0x8000ffff;
        goto done;
    }
    end = node->size + node->offset;
    if (consumed < end) {
        remaining = end - consumed;
        n = remaining;
        if (remaining > self->available)
            n = self->available;
        hr = fn_82EE5E28(self->reader, n);
        if (hr >= 0) {
            if (n < remaining)
                hr = 0x400d3a98;
            *skipped = n;
        }
    }
done:
    return hr;
}
