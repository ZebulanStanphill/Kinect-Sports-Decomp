typedef struct Node_8300C968 {
    char pad[0x4];
    struct Node_8300C968 *next;
} Node_8300C968;

typedef struct List_8300C968 {
    Node_8300C968 *head;
    Node_8300C968 *tail;
    int count;
} List_8300C968;

static Node_8300C968 *List_find(List_8300C968 *l, Node_8300C968 *x, Node_8300C968 **prev)
{
    Node_8300C968 *n;
    *prev = 0;
    for (n = l->head; n != 0; n = n->next) {
        if (n == x)
            return n;
        *prev = n;
    }
    return 0;
}

static int List_remove(List_8300C968 *l, Node_8300C968 *x)
{
    Node_8300C968 *prev;
    Node_8300C968 *n = List_find(l, x, &prev);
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

int fn_8300C968(List_8300C968 *l, Node_8300C968 *x)
{
    return List_remove(l, x);
}
