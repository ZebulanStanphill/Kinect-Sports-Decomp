typedef struct Node_8257F228 Node_8257F228;
typedef struct Entry_8257F228 Entry_8257F228;

typedef struct Children_8257F228 {
    Entry_8257F228 *data;
    int count;
} Children_8257F228;

typedef struct NodeVtbl_8257F228 {
    void *slots[8];
    void *(*GetName)(Node_8257F228 *self);      /* 0x20 */
} NodeVtbl_8257F228;

struct Node_8257F228 {
    NodeVtbl_8257F228 *vtable;
    char pad4[0x98 - 0x4];
    Children_8257F228 children;     /* 0x98 */
};

struct Entry_8257F228 {
    Node_8257F228 *node;            /* 0x00 */
    int unk4;
    int param;                      /* 0x08 */
    char padC[0x24 - 0xc];
    unsigned int flags;             /* 0x24 */
    char pad28[0x1a0 - 0x28];
};

typedef struct Match_8257F228 {
    Node_8257F228 *node;            /* 0x00 */
    Children_8257F228 *parent;      /* 0x04 */
    Children_8257F228 *children;    /* 0x08 */
    int index;                      /* 0x0c */
    int a;                          /* 0x10 */
    float time;                     /* 0x14 */
    int b;                          /* 0x18 */
    int c;                          /* 0x1c */
} Match_8257F228;

typedef struct Self_8257F228 {
    int unk0;
    char pool[4];                   /* 0x04 */
} Self_8257F228;

extern int fn_825200A8(void *a, void *b);
extern Match_8257F228 *fn_8251E4D0(void *pool);
extern void fn_8257F560(Entry_8257F228 *entry);

static __forceinline void Mark(Entry_8257F228 *entry)
{
    Node_8257F228 *node = entry->node;
    entry->flags |= 0x80000000;
    if (node != 0) {
        Children_8257F228 *children = &node->children;
        if (children != 0) {
            int i;
            int n = children->count;
            for (i = 0; i < n; i++)
                fn_8257F560(&children->data[i]);
        }
    }
}

/* Walks the tree below node and records every node whose name matches name. */
void fn_8257F228(Self_8257F228 *self, Node_8257F228 *node, void *name, float time, int a, int b, int c)
{
    Children_8257F228 *children = &node->children;

    if (children != 0) {
        int i;
        int n = children->count;
        for (i = 0; i < n; i++) {
            Entry_8257F228 *entry = &children->data[i];
            Node_8257F228 *child = entry->node;
            if (fn_825200A8(name, child->vtable->GetName(child)) != 0) {
                Match_8257F228 *match = fn_8251E4D0(self->pool);
                match->time = time;
                match->node = child;
                match->parent = children;
                match->index = i;
                match->a = a;
                match->b = b;
                match->c = c;
                if (child->children.count > 0)
                    match->children = &child->children;
                else
                    match->children = 0;
                Mark(entry);
            }
            fn_8257F228(self, child, name, time, a, b, entry->param);
        }
    }
}
