/* Inserts a node into a list kept in descending key order (after the
   list's head node) and counts it. */
typedef struct Item_82C2A750 {
    int pad0[2];
    unsigned __int64 key;
} Item_82C2A750;

typedef struct Node_82C2A750 {
    Item_82C2A750 *item;
    struct Node_82C2A750 *next;
    struct Node_82C2A750 *prev;
} Node_82C2A750;

typedef struct List_82C2A750 {
    int pad0[4];
    Node_82C2A750 *head;
    Node_82C2A750 *tail;
    int count;
} List_82C2A750;

typedef struct Owner_82C2A750 {
    char pad0[0x2c];
    List_82C2A750 *list;
} Owner_82C2A750;

int fn_82C2A750(Owner_82C2A750 *o, Node_82C2A750 *n)
{
    List_82C2A750 *list = o->list;
    Node_82C2A750 *head;
    Node_82C2A750 *cur;
    unsigned __int64 key;

    n->next = 0;
    n->prev = 0;
    head = list->head;
    key = n->item->key;
    cur = head->next;
    if (cur == 0) {
        head->next = n;
        n->prev = head;
        list->tail = head->next;
    } else {
        do {
            if (key >= cur->item->key) {
                n->next = cur;
                n->prev = cur->prev;
                if (cur->prev != 0) {
                    cur->prev->next = n;
                }
                cur->prev = n;
                break;
            }
            if (cur->next == 0) {
                n->prev = cur;
                n->next = 0;
                cur->next = n;
                list->tail = n;
            }
            cur = cur->next;
        } while (cur != 0);
    }
    list->count++;
    return 0;
}
