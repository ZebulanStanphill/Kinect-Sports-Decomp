typedef struct Buffer_82EE6048 Buffer_82EE6048;

typedef struct Vtable_82EE6048 {
    void *unused[5];
    void (*data)(Buffer_82EE6048 *, char **, int);
} Vtable_82EE6048;

struct Buffer_82EE6048 {
    Vtable_82EE6048 *vtable;
};

typedef struct Node_82EE6048 {
    struct Node_82EE6048 *next;
    struct Node_82EE6048 *previous;
    Buffer_82EE6048 *buffer;
    unsigned int offset;
    unsigned int size;
} Node_82EE6048;

typedef struct Object_82EE6048 {
    int unused;
    Node_82EE6048 head; /* 4 */
    unsigned int size;  /* 0x18 */
} Object_82EE6048;

extern void *memcpy(void *, const void *, unsigned int);

static __forceinline Node_82EE6048 *Next_82EE6048(Node_82EE6048 *head, Node_82EE6048 *node)
{
    return node->next != head ? node->next : 0;
}

int fn_82EE6048(Object_82EE6048 *self, unsigned int offset, char *destination, unsigned int size)
{
    Node_82EE6048 *node;
    char *data;
    unsigned int position;
    if (!destination || !size) {
        return 0x80070057;
    }
    if (offset + size > self->size || size > offset + size) {
        return 0x8007000e;
    }
    data = 0;
    position = 0;
    node = Next_82EE6048(&self->head, &self->head);
    while (node) {
        Node_82EE6048 *current;
        if (size == 0) {
            break;
        }
        current = node;
        node = Next_82EE6048(&self->head, node);
        current->buffer->vtable->data(current->buffer, &data, 0);
        if (current->size + position >= offset) {
            unsigned int skip = 0;
            unsigned int count;
            if (offset > position) {
                skip = offset - position;
            }
            count = current->size - skip;
            if (size <= count) {
                count = size;
            }
            memcpy(destination, data + (current->offset + skip), count);
            destination = count + destination;
            size -= count;
        }
        position = current->size + position;
    }
    return 0;
}
