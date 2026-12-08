typedef struct Node_8282ABD0 {
    char data[0x20];
} Node_8282ABD0;

typedef struct NodeTable_8282ABD0 {
    Node_8282ABD0 *nodes;
} NodeTable_8282ABD0;

typedef struct Root_8282ABD0 {
    void *owner;
    unsigned int node;
    int offset;
    int unk0C;
    int unk10;
} Root_8282ABD0;

typedef struct RootList_8282ABD0 {
    Root_8282ABD0 *begin;
    Root_8282ABD0 *end;
} RootList_8282ABD0;

typedef struct ListNode_8282ABD0 {
    struct ListNode_8282ABD0 *next; /* 0x00 */
    struct ListNode_8282ABD0 *prev; /* 0x04 */
    int key;                        /* 0x08 */
    int pad0C;
    int size;                       /* 0x10 */
} ListNode_8282ABD0;

typedef struct List_8282ABD0 {
    int alloc;
    ListNode_8282ABD0 *head; /* 0x04 */
    unsigned int size;       /* 0x08 */
} List_8282ABD0;

typedef struct ListIter_8282ABD0 {
    ListNode_8282ABD0 *ptr;
} ListIter_8282ABD0;

typedef struct Item_8282ABD0 {
    char pad0[0x48];
    RootList_8282ABD0 *roots; /* 0x48 */
    List_8282ABD0 *sizes;     /* 0x4c */
    int pad50;
    unsigned char active;     /* 0x54 */
} Item_8282ABD0;

typedef struct Self_8282ABD0 {
    char pad0[0x44];
    int sizeCount;              /* 0x44 */
    int totalSize;              /* 0x48 */
    char pad4C[0x2fc - 0x4c];
    char items[0x8c];           /* 0x2fc */
    NodeTable_8282ABD0 *table;  /* 0x388 */
} Self_8282ABD0;

extern void fn_828223C8(void *cur, Item_8282ABD0 **next);
extern void fn_828260B8(List_8282ABD0 *list, int flags);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82511350(void *list, void *allocator, void *other);
extern void fn_82826498(void *owner, Node_8282ABD0 *node, int offset, int (*visit)(), void *ctx);
extern void fn_82381BC0(ListIter_8282ABD0 *it);
extern int fn_8282A748();

void fn_8282ABD0(Self_8282ABD0 *self)
{
    Item_8282ABD0 *item;
    void *cur;

    self->totalSize = 0;
    for (cur = self->items; fn_828223C8(cur, &item), item != 0; cur = item) {
        RootList_8282ABD0 **roots = &item->roots;
        unsigned int count = (*roots)->end - (*roots)->begin;
        if (count != 0 && item->active != 0) {
            List_8282ABD0 **sizes = &item->sizes;
            void *memory;
            List_8282ABD0 *list;
            char allocator;
            int i;

            if (*sizes != 0) {
                fn_828260B8(*sizes, 1);
            }
            memory = fn_8265C9E0(0x10);
            if (memory != 0) {
                fn_82511350(memory, &allocator, &allocator);
                list = (List_8282ABD0 *)memory;
            } else {
                list = 0;
            }
            *sizes = list;
            for (i = 0; i < count; i++) {
                Root_8282ABD0 *r = &(*roots)->begin[i];
                fn_82826498(self, &self->table->nodes[r->node], r->offset, fn_8282A748, r);
            }
            if ((*sizes)->size != 0) {
                ListNode_8282ABD0 *head = (*sizes)->head;
                ListIter_8282ABD0 it;

                it.ptr = head->next;
                while (it.ptr != head) {
                    self->sizeCount++;
                    self->totalSize += it.ptr->size;
                    fn_82381BC0(&it);
                }
            }
        }
    }
}
