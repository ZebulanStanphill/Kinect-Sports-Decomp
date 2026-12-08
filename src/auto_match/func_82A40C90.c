typedef struct Item_82A40C90 {
    void *value;
    struct Item_82A40C90 *next;
    struct Item_82A40C90 *prev;
} Item_82A40C90;

typedef struct Pool_82A40C90 {
    Item_82A40C90 *free_list;
    int pad[0x1a];
    Item_82A40C90 *head;
    Item_82A40C90 *tail;
    int count;
} Pool_82A40C90;

void *fn_82A40C90(Pool_82A40C90 *p)
{
    Item_82A40C90 *e = p->head;
    if (e != 0) {
        void *v = e->value;
        Item_82A40C90 *n = e->next;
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
