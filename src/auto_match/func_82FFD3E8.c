typedef struct Node_82FFD3E8 Node_82FFD3E8;

typedef struct Iterator_82FFD3E8 {
    Node_82FFD3E8 **buckets; /* 0x00 */
    unsigned int index;      /* 0x04 */
    Node_82FFD3E8 *node;     /* 0x08 */
    Node_82FFD3E8 *previous; /* 0x0c */
} Iterator_82FFD3E8;

typedef struct Manager_82FFD3E8 {
    char pad0[0x39c];
    char table[4]; /* 0x39c */
} Manager_82FFD3E8;

extern void fn_82FFCF20(void);
extern void fn_82FFCC78(Manager_82FFD3E8 *self);
extern Node_82FFD3E8 **fn_8302B550(void *table);
extern Iterator_82FFD3E8 *fn_82FFE000(Iterator_82FFD3E8 *result, Node_82FFD3E8 **buckets, Iterator_82FFD3E8 *it);
extern void fn_82FF9FA8(Node_82FFD3E8 *node);
extern void fn_82FFBCA8(Node_82FFD3E8 *node, int arg);

void fn_82FFD3E8(Manager_82FFD3E8 *self)
{
    Node_82FFD3E8 **buckets;
    Node_82FFD3E8 *node;
    Iterator_82FFD3E8 it;
    Iterator_82FFD3E8 next;
    Iterator_82FFD3E8 *result;
    Iterator_82FFD3E8 *dst;
    Node_82FFD3E8 **b;
    unsigned int i;
    Node_82FFD3E8 *n;
    Node_82FFD3E8 *p;

    fn_82FFCF20();
    fn_82FFCC78(self);
    buckets = fn_8302B550(self->table);
    it.buckets = buckets;
    it.index = 0;
    it.node = buckets[0];
    it.previous = 0;
    while (it.node == 0) {
        if (++it.index >= 0x1f) {
            break;
        }
        it.node = buckets[it.index];
    }
    while (it.node != 0) {
        node = it.node;
        result = fn_82FFE000(&next, buckets, &it);
        dst = &it;
        b = result->buckets;
        i = result->index;
        n = result->node;
        p = result->previous;
        dst->buckets = b;
        dst->index = i;
        dst->node = n;
        dst->previous = p;
        fn_82FF9FA8(node);
        fn_82FFBCA8(node, 1);
    }
}
