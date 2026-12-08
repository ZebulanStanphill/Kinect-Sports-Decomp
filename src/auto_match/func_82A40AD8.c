typedef struct Item_82A40AD8 {
    void *value;
    struct Item_82A40AD8 *next;
    struct Item_82A40AD8 *prev;
} Item_82A40AD8;

typedef struct Pool_82A40AD8 {
    Item_82A40AD8 *free_list;
    int pad[0x32];
    Item_82A40AD8 *head;
    Item_82A40AD8 *tail;
    int count;
} Pool_82A40AD8;

void *fn_82A40AD8(Pool_82A40AD8 *p)
{
    Item_82A40AD8 *e = p->head;
    if (e != 0) {
        void *v = e->value;
        Item_82A40AD8 *n = e->next;
        p->head = n;
        if (n != 0) {
            n->prev = 0;
        } else {
            p->tail = 0;
        }
        e->next = p->free_list;
        p->count--;
        p->free_list = e;
        return v;
    }
    return 0;
}
