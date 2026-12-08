typedef struct ListEntry_82A2C520 {
    struct ListEntry_82A2C520 *next; /* 0x00 */
    struct ListEntry_82A2C520 *prev; /* 0x04 */
} ListEntry_82A2C520;

typedef struct Node_82A2C520 {
    ListEntry_82A2C520 children;     /* 0x00 */
    struct Node_82A2C520 *parent;    /* 0x08 */
    struct Node_82A2C520 *peer;      /* 0x0c */
    int refs;                        /* 0x10 */
    char pad14[0x21];
    unsigned char flags;             /* 0x35 */
    char pad36[0xa];
    ListEntry_82A2C520 otherChildren; /* 0x40 */
    ListEntry_82A2C520 entry;        /* 0x48 */
} Node_82A2C520;

extern Node_82A2C520 *fn_82A2C3E8(Node_82A2C520 *node, unsigned int mode);
extern void fn_82A2C4A8(Node_82A2C520 *node);

static __forceinline void InsertHead(ListEntry_82A2C520 *list, ListEntry_82A2C520 *entry)
{
    ListEntry_82A2C520 *first = list->next;

    entry->next = first;
    entry->prev = list;
    first->prev = entry;
    list->next = entry;
}

Node_82A2C520 *fn_82A2C520(Node_82A2C520 *self, unsigned int mode)
{
    Node_82A2C520 *node;
    Node_82A2C520 *child;
    Node_82A2C520 *prev;
    Node_82A2C520 *parent;
    ListEntry_82A2C520 *list;

    if ((self->flags & 4) == 0 && (self->flags & 1) != (mode != 0)) {
        node = self->peer;
        if (node != 0) {
            node->refs++;
            return node;
        }
        prev = 0;
        node = self;
        child = fn_82A2C3E8(self, mode);
        while (child != 0) {
            if (prev != 0) {
                prev->parent = child;
                InsertHead(&child->children, &prev->entry);
            }
            node = node->parent;
            prev = child;
            if ((node->flags & 4) != 0) {
                list = &node->children;
                if (mode == 0) {
                    list = &node->otherChildren;
                }
                parent = node;
                goto link;
            }
            if (node->peer != 0) {
                parent = node->peer;
                list = &parent->children;
                goto link;
            }
            child = fn_82A2C3E8(node, mode);
        }
        if (node != self) {
            fn_82A2C4A8(self->peer);
        }
        return 0;
    link:
        prev->parent = parent;
        parent->refs++;
        InsertHead(list, &prev->entry);
        return self->peer;
    }
    self->refs++;
    return self;
}
