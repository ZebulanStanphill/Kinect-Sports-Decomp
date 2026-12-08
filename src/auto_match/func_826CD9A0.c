typedef struct Node_826CD9A0 Node_826CD9A0;
struct Node_826CD9A0 {
    Node_826CD9A0 *next;
    Node_826CD9A0 *prev;
};
typedef struct Block_826CD9A0 Block_826CD9A0;
struct Block_826CD9A0 {
    char pad[0xaf0];
    Block_826CD9A0 *next;
};
typedef struct {
    Block_826CD9A0 *blocks;
    int pad4, pad8;
    Node_826CD9A0 *freelist;
    int pad10;
    void *f14;
    char pad18[0x24 - 0x18];
    Node_826CD9A0 head;
} Pool_826CD9A0;

extern void fn_8267BE38(void *);

void fn_826CD9A0(Pool_826CD9A0 *p)
{
    Node_826CD9A0 *head = &p->head;
    Node_826CD9A0 *n = p->head.prev;
    Block_826CD9A0 *b;
    while (head != n) {
        Node_826CD9A0 *nx = n->prev;
        n->next = p->freelist;
        p->freelist = n;
        n = nx;
    }
    head->next = head;
    head->prev = head;
    fn_8267BE38(p->f14);
    b = p->blocks;
    while (b != 0) {
        Block_826CD9A0 *nb = b->next;
        fn_8267BE38(b);
        b = nb;
    }
}
