typedef struct Node_826E4270 {
    struct Node_826E4270 *next;
    struct Node_826E4270 **prev;
    int value;
} Node_826E4270;

typedef struct List_826E4270 {
    char pad0[0x1c];
    Node_826E4270 *head;
    int pad20;
    char lock[0x1c];
} List_826E4270;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void *fn_8267B890(int heap, int size, int flags);
extern int lbl_831E7E64;

static __forceinline Node_826E4270 *Node_Init(Node_826E4270 *node, int value)
{
    node->value = value;
    return node;
}

void fn_826E4270(List_826E4270 *list, int value)
{
    Node_826E4270 *node;
    Node_826E4270 *head;
    void *mem;

    RtlEnterCriticalSection(list->lock);
    mem = fn_8267B890(lbl_831E7E64, 0xc, 0);
    node = mem ? Node_Init((Node_826E4270 *)mem, value) : 0;
    head = list->head;
    node->prev = &list->head;
    node->next = head;
    list->head->prev = &node->next;
    list->head = node;
    RtlLeaveCriticalSection(list->lock);
}
