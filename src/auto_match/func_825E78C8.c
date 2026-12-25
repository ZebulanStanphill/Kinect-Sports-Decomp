typedef struct Array_825E78C8 {
    void *data;         /* 0x00 */
    void *current;      /* 0x04 */
    unsigned int pad08; /* 0x08 */
    unsigned int pad0c; /* 0x0c */
    unsigned int count; /* 0x10 */
} Array_825E78C8;

typedef struct Node_825E78C8 {
    int key;                           /* 0x00 */
    char pad04[0x30];                  /* 0x04 */
    Array_825E78C8 items;              /* 0x34 */
    struct Node_825E78C8 *forward[16]; /* 0x48 */
} Node_825E78C8;

typedef struct Pool_825E78C8 {
    char pad00[0x0c];
    int count;          /* 0x0c */
    Node_825E78C8 **sp; /* 0x10 */
} Pool_825E78C8;

typedef struct SkipList_825E78C8 {
    int level;            /* 0x00 */
    int count;            /* 0x04 */
    Node_825E78C8 header; /* 0x08 */
    char pad90[4];        /* 0x90 */
    Pool_825E78C8 *pool;  /* 0x94 */
} SkipList_825E78C8;

extern void fn_82522ED8(void *ptr);

static __forceinline void ClearArray(Array_825E78C8 *items)
{
    if (items->data != 0) {
        unsigned int j;
        for (j = 0; j < items->count; ++j) {
        }
        items->current = items->data;
        items->count = 0;
        fn_82522ED8(items->data);
    }
}

int fn_825E78C8(SkipList_825E78C8 *self, int key)
{
    Node_825E78C8 *update[16];
    Node_825E78C8 *header = &self->header;
    Node_825E78C8 *curr = header;
    int i;
    Node_825E78C8 *node;

    for (i = self->level; i >= 0; --i) {
        while (curr->forward[i] != header && curr->forward[i]->key < key) {
            curr = curr->forward[i];
        }
        update[i] = curr;
    }

    node = curr->forward[0];
    if (node == header || node->key != key) {
        return 0;
    }

    for (i = 0; i <= self->level; ++i) {
        Node_825E78C8 **slot = &update[i]->forward[i];
        if (*slot != node) {
            break;
        }
        *slot = node->forward[i];
    }

    while (self->level > 0 && self->header.forward[self->level] == header) {
        self->level--;
    }
    self->count--;

    ClearArray(&node->items);

    {
        Pool_825E78C8 *pool = self->pool;
        pool->sp[pool->count] = node;
        pool->count++;
    }
    return 1;
}
