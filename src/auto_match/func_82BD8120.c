typedef struct Node_82BD8120 {
    int f0;
    struct Node_82BD8120 *next;
} Node_82BD8120;

typedef struct List_82BD8120 {
    Node_82BD8120 *head;
    Node_82BD8120 *tail;
    int f8;
    int fc;
    Node_82BD8120 *nodes;
} List_82BD8120;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_82BD8038(List_82BD8120 *list);

int fn_82BD8120(unsigned int count, List_82BD8120 **out)
{
    int hr = 0;
    List_82BD8120 *list;
    Node_82BD8120 *node;

    list = (List_82BD8120 *)fn_8265C940(0x14, 0x618a8005);
    if (list == 0) {
        hr = 0x8007000e;
        fn_82BD8038(list);
        *out = 0;
        return hr;
    }
    list->nodes = (Node_82BD8120 *)fn_8265C940(count * 8, 0x618a0003);
    if (list->nodes == 0) {
        hr = 0x8007000e;
        fn_82BD8038(list);
        *out = 0;
        return hr;
    }
    while (count != 0) {
        count--;
        node = &list->nodes[count];
        node->next = 0;
        if (list->tail != 0)
            list->tail->next = node;
        else
            list->head = node;
        list->tail = node;
    }
    *out = list;
    return hr;
}
