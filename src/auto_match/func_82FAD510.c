typedef struct Node_82FAD510 Node_82FAD510;

typedef struct NodeVtbl_82FAD510 {
    void *slots[5];
    void (*OnInsert)(Node_82FAD510 *self);
} NodeVtbl_82FAD510;

struct Node_82FAD510 {
    NodeVtbl_82FAD510 *vt;
    Node_82FAD510 *link;
};

typedef struct List_82FAD510 {
    void *vt;
    Node_82FAD510 *head;
    Node_82FAD510 *tail;
    int count;
} List_82FAD510;

typedef struct Iter_82FAD510 {
    Node_82FAD510 *cur;
    Node_82FAD510 *prev;
} Iter_82FAD510;

typedef struct Pos_82FAD510 {
    Node_82FAD510 *node;
} Pos_82FAD510;

Pos_82FAD510 *fn_82FAD510(Pos_82FAD510 *out, List_82FAD510 *list, Iter_82FAD510 *where, Node_82FAD510 *n)
{
    Node_82FAD510 *before;
    Node_82FAD510 *after;
    where->prev = where->cur;
    where->cur = where->cur->link;
    before = where->prev;
    after = where->cur;
    n->link = after;
    if (before == 0) {
        list->head = n;
    } else {
        before->link = n;
    }
    if (after == 0) {
        list->tail = n;
    }
    list->count++;
    n->vt->OnInsert(n);
    out->node = where->cur;
    return out;
}
