typedef struct Node_83054338 {
    char pad[0x10];
    struct Node_83054338 *next;
} Node_83054338;

typedef struct List_83054338 {
    Node_83054338 *head;
    Node_83054338 *tail;
    int count;
} List_83054338;

static Node_83054338 *List_find(List_83054338 *l, Node_83054338 *x, Node_83054338 **prev)
{
    Node_83054338 *n;
    *prev = 0;
    for (n = l->head; n != 0; n = n->next) {
        if (n == x)
            return n;
        *prev = n;
    }
    return 0;
}

static int List_remove(List_83054338 *l, Node_83054338 *x)
{
    Node_83054338 *prev;
    Node_83054338 *n = List_find(l, x, &prev);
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

int fn_83054338(List_83054338 *l, Node_83054338 *x)
{
    return List_remove(l, x);
}
