/* Inserts a node into a list kept in descending key order (after the
   list's head node) and counts it. */
typedef struct Item_82C29198 {
    int pad0[2];
    unsigned __int64 key;
} Item_82C29198;

typedef struct Node_82C29198 {
    Item_82C29198 *item;
    int pad4;
    struct Node_82C29198 *next;
    struct Node_82C29198 *prev;
} Node_82C29198;

typedef struct List_82C29198 {
    int pad0[4];
    Node_82C29198 *head;
    Node_82C29198 *tail;
    int count;
} List_82C29198;

typedef struct Owner_82C29198 {
    char pad0[0x2c];
    List_82C29198 *list;
} Owner_82C29198;

int fn_82C29198(Owner_82C29198 *o, Node_82C29198 *n)
{
    List_82C29198 *list = o->list;
    Node_82C29198 *head;
    Node_82C29198 *cur;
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
