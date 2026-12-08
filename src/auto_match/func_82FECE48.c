typedef struct Node_82FECE48 {
    struct Node_82FECE48 *next;
    unsigned int key;
} Node_82FECE48;

typedef struct It_82FECE48 {
    Node_82FECE48 *cur;
    Node_82FECE48 *prev;
} It_82FECE48;

typedef struct List_82FECE48 {
    Node_82FECE48 *head;
    Node_82FECE48 *tail;
    Node_82FECE48 *freelist;
    int pad[2];
    int count;
} List_82FECE48;

extern List_82FECE48 lbl_831BC794;

static __forceinline It_82FECE48 Erase_82FECE48(List_82FECE48 *o, It_82FECE48 it)
{
    It_82FECE48 r;
    r.cur = it.cur->next;
    r.prev = it.prev;
    if (it.cur == o->head) {
        o->head = it.cur->next;
    } else {
        it.prev->next = r.cur;
    }
    if (it.cur == o->tail) {
        o->tail = it.prev;
    }
    it.cur->next = o->freelist;
    o->freelist = it.cur;
    o->count = o->count - 1;
    return r;
}

void fn_82FECE48(unsigned int key)
{
    It_82FECE48 it;
    List_82FECE48 *l = &lbl_831BC794;
    it.cur = l->head;
    it.prev = 0;
    while (it.cur != 0) {
        if (it.cur->key == key) {
            it = Erase_82FECE48(l, it);
        } else {
            it.prev = it.cur;
            it.cur = it.cur->next;
        }
    }
}
