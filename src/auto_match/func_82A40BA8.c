typedef struct Item_82A40BA8 {
    void *value;
    struct Item_82A40BA8 *next;
    struct Item_82A40BA8 *prev;
} Item_82A40BA8;

typedef struct Pool_82A40BA8 {
    Item_82A40BA8 *free_list;
    int pad[5];
    Item_82A40BA8 *head;
    Item_82A40BA8 *tail;
    int count;
} Pool_82A40BA8;

void *fn_82A40BA8(Pool_82A40BA8 *p)
{
    Item_82A40BA8 *e = p->head;
    if (e != 0) {
        void *v = e->value;
        Item_82A40BA8 *n = e->next;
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
