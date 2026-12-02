typedef struct Node_82FA7BC8 {
    char pad[0x3c];
    struct Node_82FA7BC8 *next;
} Node_82FA7BC8;

typedef struct List_82FA7BC8 {
    Node_82FA7BC8 *head;
    Node_82FA7BC8 *tail;
    int count;
} List_82FA7BC8;

static Node_82FA7BC8 *List_find(List_82FA7BC8 *l, Node_82FA7BC8 *x, Node_82FA7BC8 **prev)
{
    Node_82FA7BC8 *n;
    *prev = 0;
    for (n = l->head; n != 0; n = n->next) {
        if (n == x)
            return n;
        *prev = n;
    }
    return 0;
}

static int List_remove(List_82FA7BC8 *l, Node_82FA7BC8 *x)
{
    Node_82FA7BC8 *prev;
    Node_82FA7BC8 *n = List_find(l, x, &prev);
    if (n != 0) {
        if (n == l->head)
            l->head = n->next;
        else
            prev->next = n->next;
        if (n == l->tail)
            l->tail = prev;
        l->count--;
        return 1;
    }
    return 2;
}

int fn_82FA7BC8(List_82FA7BC8 *l, Node_82FA7BC8 *x)
{
    return List_remove(l, x);
}
