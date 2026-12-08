typedef struct Pool_82C12A58 Pool_82C12A58;
typedef struct Node_82C12A58 Node_82C12A58;

typedef struct Link_82C12A58 {
    Pool_82C12A58 *owner;  /* 0x00 */
    Node_82C12A58 *next;   /* 0x04 */
} Link_82C12A58;

struct Node_82C12A58 {
    void *buffer;       /* 0x00 */
    unsigned int size;  /* 0x04 */
    __int64 position;   /* 0x08 */
    int pad10;
    Link_82C12A58 *link; /* 0x14 */
};

struct Pool_82C12A58 {
    __int64 position; /* 0x00 */
    char pad8[0x2c];
    int size;   /* 0x34 */
    int source; /* 0x38 */
    int flags;  /* 0x3c */
    int heap;   /* 0x40 */
    Node_82C12A58 *head; /* 0x44 */
};

typedef struct Reader_82C12A58 {
    char pad0[0x14];
    Pool_82C12A58 *pool; /* 0x14 */
} Reader_82C12A58;

extern int fn_82C12850(Pool_82C12A58 *pool);
extern unsigned int fn_82C026A8(int source, __int64 position, int size, void **data, int flags);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_82C12A58(Reader_82C12A58 *self, Node_82C12A58 **out)
{
    Pool_82C12A58 *pool;
    Node_82C12A58 *node;
    void *data;
    unsigned int size;
    int hr;

    pool = self->pool;
    hr = 0;
    data = 0;
    node = 0;
    if (pool->head != 0 || (hr = fn_82C12850(pool)) >= 0) {
        node = pool->head;
        pool->head = node->link->next;
    }
    if (hr >= 0) {
        data = node->buffer;
        size = fn_82C026A8(pool->source, pool->position, pool->size, &data, pool->flags);
        if (size == 0x80500000) {
            hr = 0x80500000;
        } else {
            if (size != 0 && data != 0) {
                if (data != node->buffer) {
                    memcpy(node->buffer, data, size);
                }
                node->size = size;
                node->position = pool->position;
                *out = node;
                pool->position += size;
                return hr;
            }
            hr = 0x80500001;
        }
    }
    if (node != 0) {
        pool = self->pool;
        node->link->next = pool->head;
        pool->head = node;
    }
    return hr;
}
