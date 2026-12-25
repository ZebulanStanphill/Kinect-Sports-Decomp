typedef struct Node_82832B28 {
    char data[0x20];
} Node_82832B28;

typedef struct NodeTable_82832B28 {
    Node_82832B28 *nodes;
} NodeTable_82832B28;

typedef struct Root_82832B28 {
    void *owner;
    unsigned int node;
    int offset;
    int unk0C;
    int unk10;
} Root_82832B28;

typedef struct RootList_82832B28 {
    Root_82832B28 *begin;
    Root_82832B28 *end;
} RootList_82832B28;

typedef struct MapNode_82832B28 {
    struct MapNode_82832B28 *left;
    struct MapNode_82832B28 *parent;
    struct MapNode_82832B28 *right;
    int key;
    int pad10;
    int pad14;
    int offset; /* 0x18 */
} MapNode_82832B28;

typedef struct Map_82832B28 {
    int alloc;
    MapNode_82832B28 *head;
    unsigned int size;
} Map_82832B28;

typedef struct MapIter_82832B28 {
    MapNode_82832B28 *ptr;
} MapIter_82832B28;

typedef struct Item_82832B28 {
    char pad0[0x48];
    RootList_82832B28 *roots; /* 0x48 */
    int pad4C;
    Map_82832B28 *offsets; /* 0x50 */
    unsigned char active;  /* 0x54 */
} Item_82832B28;

typedef struct Self_82832B28 {
    char pad0[0x40];
    unsigned int pending; /* 0x40 */
    char pad44[0x2fc - 0x44];
    char items[0x8c];          /* 0x2fc */
    NodeTable_82832B28 *table; /* 0x388 */
} Self_82832B28;

extern void fn_82832768(Self_82832B28 *self);
extern void fn_828223C8(void *cur, Item_82832B28 **next);
extern void fn_823E2D30(MapIter_82832B28 *it);
extern void fn_82826498(void *owner, Node_82832B28 *node, int offset, int (*visit)(), void *ctx);
extern void fn_8282D818(Self_82832B28 *self, int *pos, int size, unsigned char section);
extern int fn_82832980();

void fn_82832B28(Self_82832B28 *self)
{
    Item_82832B28 *item;
    unsigned int done = 0;

    if (self->pending != 0) {
        fn_82832768(self);
        self->pending = 0;
        for (fn_828223C8(self->items, &item); item != 0; fn_828223C8(item, &item)) {
            RootList_82832B28 **roots = &item->roots;
            unsigned int count = (*roots)->end - (*roots)->begin;
            if (count != 0 && item->active != 0) {
                Map_82832B28 **map = &item->offsets;
                unsigned int added;
                unsigned int i;
                int pos;

                if ((*map)->size > 0) {
                    MapIter_82832B28 it;
                    MapNode_82832B28 *prev;
                    MapNode_82832B28 *end;
                    int prevSize;

                    MapNode_82832B28 *first = (*map)->head->left;
                    prevSize = first->offset;
                    it.ptr = first;
                    first->offset = 0;
                    prev = first;
                    fn_823E2D30(&it);
                    end = (*map)->head;
                    while (it.ptr != end) {
                        MapNode_82832B28 *n = it.ptr;
                        int offset = prev->offset + prevSize;
                        prev = n;
                        prevSize = n->offset;
                        n->offset = offset;
                        fn_823E2D30(&it);
                    }
                }
                for (i = 0; i < count; i++) {
                    Root_82832B28 *r = &(*roots)->begin[i];
                    fn_82826498(self, &self->table->nodes[r->node], r->offset, fn_82832980, r);
                }
                added = self->pending - done;
                done += added;
                fn_8282D818(self, &pos, added * 4, 1);
            }
        }
    }
}
