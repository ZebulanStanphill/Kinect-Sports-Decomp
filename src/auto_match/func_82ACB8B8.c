typedef struct Node_82ACB8B8 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    int pad;
    unsigned int items[];
} Node_82ACB8B8;

static Node_82ACB8B8 *First_82ACB8B8(Node_82ACB8B8 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Node_82ACB8B8 *)list->next;
}

static Node_82ACB8B8 *Next_82ACB8B8(Node_82ACB8B8 *n)
{
    unsigned int p = ((Node_82ACB8B8 *)((unsigned int)n & ~1u))->next;
    if (p & 1) {
        return 0;
    }
    return (Node_82ACB8B8 *)p;
}

int fn_82ACB8B8(Node_82ACB8B8 *list, unsigned int key)
{
    Node_82ACB8B8 *n;
    unsigned int i;

    for (n = First_82ACB8B8(list); n != 0; n = Next_82ACB8B8(n)) {
        for (i = 0; i < n->count; i++) {
            if (n->items[i] == key) {
                return 1;
            }
        }
    }
    return 0;
}
