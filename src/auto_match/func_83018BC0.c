typedef struct Item_83018BC0 {
    struct Item_83018BC0 *next;
    unsigned int id;
} Item_83018BC0;

typedef struct Node_83018BC0 {
    struct Node_83018BC0 *next;
    unsigned int key;
    int u8;
    void *h;
    int u10;
    int u14;
    Item_83018BC0 *items;
} Node_83018BC0;

typedef struct List_83018BC0 {
    Node_83018BC0 *first;
    Node_83018BC0 *last;
    Node_83018BC0 *free;
    int pad;
    int pad2;
    int count;
} List_83018BC0;

typedef struct Mgr_83018BC0 {
    char pad[0x6e0];
    List_83018BC0 list;
    char pad2[0x720 - 0x6e0 - sizeof(List_83018BC0)];
    int cs;
} Mgr_83018BC0;

extern int fn_82FA5190(unsigned int x, void *h);
extern int fn_83018220(Mgr_83018BC0 *m, unsigned int a, unsigned int key, int c);
extern int fn_8301A058(Item_83018BC0 **p);
extern unsigned int lbl_831BC768;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

void fn_83018BC0(Mgr_83018BC0 *m, unsigned int key)
{
    List_83018BC0 *l;
    Node_83018BC0 *prev;
    Node_83018BC0 *n;
    Item_83018BC0 *it;

    RtlEnterCriticalSection(&m->cs);
    l = &m->list;
    prev = 0;
    for (n = l->first; n != 0; n = n->next) {
        if (n->key == key) {
            goto found;
        }
        prev = n;
    }
    RtlLeaveCriticalSection(&m->cs);
    return;
found:
    if (n->h != 0) {
        fn_82FA5190(lbl_831BC768, n->h);
        n->h = 0;
    }
    n->u10 = 0;
    n->u14 = 0;
    for (it = n->items; it != 0; it = it->next) {
        fn_83018220(m, it->id, key, 1);
    }
    fn_8301A058(&n->items);
    if (n == l->first) {
        l->first = n->next;
    } else {
        prev->next = n->next;
    }
    if (n == l->last) {
        l->last = prev;
    }
    n->next = l->free;
    l->free = n;
    l->count--;
    RtlLeaveCriticalSection(&m->cs);
}
