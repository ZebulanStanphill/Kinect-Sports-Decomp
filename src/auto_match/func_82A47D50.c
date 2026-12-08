typedef struct Item_82A47D50 {
    void *value;
    struct Item_82A47D50 *prev;
    struct Item_82A47D50 *next;
} Item_82A47D50;

typedef struct Pool_82A47D50 {
    Item_82A47D50 *free_list;
    int pad[0x32];
    Item_82A47D50 *tail;
    Item_82A47D50 *head;
    int count;
} Pool_82A47D50;

void *fn_82A47D50(Pool_82A47D50 *p)
{
    Item_82A47D50 *e = p->head;
    if (e != 0) {
        void *v = e->value;
        Item_82A47D50 *n = e->next;
        p->head = n;
        if (n != 0) {
            n->prev = 0;
        } else {
            p->tail = 0;
        }
        e->prev = p->free_list;
        p->count--;
        p->free_list = e;
        return v;
    }
    return 0;
}
