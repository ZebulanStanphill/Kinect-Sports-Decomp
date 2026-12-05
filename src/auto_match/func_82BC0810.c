typedef struct Node_82BC0810 {
    int value;
    int key;
    struct Node_82BC0810 *next;
} Node_82BC0810;

typedef struct List_82BC0810 {
    char *owner;
    Node_82BC0810 *head;
} List_82BC0810;

extern unsigned int *fn_82B7BD28(unsigned int heap, int size);

void fn_82BC0810(List_82BC0810 *list, int key, int value)
{
    unsigned int heap;
    unsigned int *block;
    Node_82BC0810 *n;
    Node_82BC0810 *r;

    heap = *(unsigned int *)(list->owner + 0x5ac);
    block = fn_82B7BD28(heap, 0x10);
    n = (Node_82BC0810 *)(block + 1);
    *block = heap;
    if (n != 0) {
        n->value = value;
        n->key = key;
        n->next = 0;
        r = n;
    } else {
        r = 0;
    }
    r->next = list->head;
    list->head = r;
}
