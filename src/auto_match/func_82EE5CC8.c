typedef struct Buffer_82EE5CC8 Buffer_82EE5CC8;

typedef struct BufferVt_82EE5CC8 {
    int (*QueryInterface)(Buffer_82EE5CC8 *self, const void *iid, void **out);                      /* 0x00 */
    unsigned int (*AddRef)(Buffer_82EE5CC8 *self);                                                  /* 0x04 */
    unsigned int (*Release)(Buffer_82EE5CC8 *self);                                                 /* 0x08 */
    int (*SetLength)(Buffer_82EE5CC8 *self, unsigned int length);                                   /* 0x0c */
    int (*GetMaxLength)(Buffer_82EE5CC8 *self, unsigned int *length);                               /* 0x10 */
    int (*GetBufferAndLength)(Buffer_82EE5CC8 *self, unsigned char **buffer, unsigned int *length); /* 0x14 */
} BufferVt_82EE5CC8;

struct Buffer_82EE5CC8 {
    BufferVt_82EE5CC8 *vt;
};

typedef struct Node_82EE5CC8 {
    struct Node_82EE5CC8 *next; /* 0x00 */
    struct Node_82EE5CC8 *prev; /* 0x04 */
    Buffer_82EE5CC8 *buffer;    /* 0x08 */
    unsigned int offset;        /* 0x0c */
    unsigned int length;        /* 0x10 */
} Node_82EE5CC8;

typedef struct List_82EE5CC8 {
    Node_82EE5CC8 *first; /* 0x0 */
    Node_82EE5CC8 *last;  /* 0x4 */
} List_82EE5CC8;

typedef struct Queue_82EE5CC8 {
    int count;                /* 0x00 */
    List_82EE5CC8 list;       /* 0x04 */
    unsigned int freeCount;   /* 0x0c */
    List_82EE5CC8 freeList;   /* 0x10 */
    unsigned int totalLength; /* 0x18 */
} Queue_82EE5CC8;

extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);

static __forceinline Node_82EE5CC8 *AllocNode(Queue_82EE5CC8 *self)
{
    Node_82EE5CC8 *node;

    if (self->freeCount > 0) {
        Node_82EE5CC8 *next;
        Node_82EE5CC8 *prev;

        self->freeCount = self->freeCount - 1;
        node = self->freeList.first;
        next = node->next;
        prev = node->prev;
        prev->next = next;
        next->prev = prev;
    } else {
        node = (Node_82EE5CC8 *)fn_82E50BE8(sizeof(Node_82EE5CC8), 0, 0, 0, 0);
    }
    return node;
}

static __forceinline void InitNode(Node_82EE5CC8 *node, Buffer_82EE5CC8 *buffer, unsigned int offset,
                                   unsigned int length)
{
    node->buffer = buffer;
    buffer->vt->AddRef(buffer);
    node->offset = offset;
    node->length = length;
}

static __forceinline void AddTail(List_82EE5CC8 *list, Node_82EE5CC8 *node)
{
    Node_82EE5CC8 *last = list->last;

    node->prev = last;
    node->next = (Node_82EE5CC8 *)list;
    last->next = node;
    list->last = node;
}

static __forceinline Node_82EE5CC8 *NextNode(Queue_82EE5CC8 *self, Node_82EE5CC8 *node)
{
    Node_82EE5CC8 *next = node->next;

    return next != (Node_82EE5CC8 *)&self->list ? next : 0;
}

int fn_82EE5CC8(Queue_82EE5CC8 *self, Buffer_82EE5CC8 *buffer, unsigned int offset, unsigned int length)
{
    Node_82EE5CC8 *node;
    int hr;

    if (buffer == 0) {
        return 0x80070057;
    }
    if (length == 0) {
        hr = buffer->vt->GetBufferAndLength(buffer, 0, &length);
        if (hr < 0) {
            return hr;
        }
        length = length - offset;
    }
    node = AllocNode(self);
    if (node == 0) {
        return 0x8007000E;
    }
    InitNode(node, buffer, offset, length);
    self->totalLength += length;
    AddTail(&self->list, node);
    self->count++;
    node = NextNode(self, (Node_82EE5CC8 *)&self->list);
    while (node != 0 && (node = node->next) != (Node_82EE5CC8 *)&self->list) {
    }
    return 0;
}
