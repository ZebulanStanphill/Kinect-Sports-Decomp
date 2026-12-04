typedef struct Node_827F1DB0 {
    int value;
    struct Node_827F1DB0 *prev;
    struct Node_827F1DB0 *next;
} Node_827F1DB0;

typedef struct List_827F1DB0 {
    char pad0[8];
    Node_827F1DB0 *end;
    char pad0c[8];
    Node_827F1DB0 *free;
} List_827F1DB0;

extern void fn_827F1D18(List_827F1DB0 *list);

static __forceinline void Unlink(Node_827F1DB0 *node)
{
    node->prev->next = node->next;
    node->next->prev = node->prev;
}

static __forceinline void LinkBefore(Node_827F1DB0 *node, Node_827F1DB0 *where)
{
    Node_827F1DB0 *prev = where->prev;
    node->prev = prev;
    prev->next = node;
    node->next = where;
    where->prev = node;
}

Node_827F1DB0 *fn_827F1DB0(List_827F1DB0 *list, Node_827F1DB0 *where, const int *value)
{
    Node_827F1DB0 *node;

    if (where == list->free) {
        if (list->free == list->end)
            fn_827F1D18(list);
        node = list->free;
        list->free = list->free->next;
        if (node != 0)
            node->value = *value;
        return node;
    } else {
        if (list->free == list->end)
            fn_827F1D18(list);
        node = list->free;
        list->free = list->free->next;
        Unlink(node);
        LinkBefore(node, where);
        node->value = *value;
        return node;
    }
}
