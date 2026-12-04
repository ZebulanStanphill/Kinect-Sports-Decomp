typedef struct Node_82BF6BC0 {
    int pad0[2];
    struct Node_82BF6BC0 *next; /* 0x08 */
    struct Node_82BF6BC0 *prev; /* 0x0c */
} Node_82BF6BC0;

typedef struct List_82BF6BC0 {
    int pad0[2];
    Node_82BF6BC0 *head; /* 0x08 */
    Node_82BF6BC0 *tail; /* 0x0c */
    int count;           /* 0x10 */
} List_82BF6BC0;

extern void fn_82BE8D50(void *obj);

static __forceinline int Contains(List_82BF6BC0 *list, Node_82BF6BC0 *node)
{
    Node_82BF6BC0 *p;

    for (p = list->head; p != 0; p = p->next) {
        if (node == p) {
            return 1;
        }
    }
    return 0;
}

int fn_82BF6BC0(List_82BF6BC0 *list, Node_82BF6BC0 *node)
{
    if (node == 0) {
        return 0;
    }
    if (!Contains(list, node)) {
        return 0;
    }
    if (list->head == node || list->tail == node) {
        if (list->head == node) {
            list->head = list->head->next;
            if (list->head != 0) {
                list->head->prev = 0;
            }
        }
        if (list->tail == node) {
            /* the original tests this pointer as a signed int (cmpwi) */
            if ((int)list->tail->prev != 0) {
                list->tail->prev->next = 0;
            }
            list->tail = list->tail->prev;
        }
    } else {
        Node_82BF6BC0 *prev = node->prev;
        Node_82BF6BC0 *next = node->next;
        prev->next = next;
        next->prev = prev;
    }
    fn_82BE8D50(node);
    list->count--;
    return 1;
}
