/* Inserts a node into a list kept in descending key order (after the
   list's head node) and counts it. */
typedef struct Item_82C27AC8 {
    int pad0[2];
    unsigned __int64 key;
} Item_82C27AC8;

typedef struct Node_82C27AC8 {
    Item_82C27AC8 *item;
    int pad4;
    struct Node_82C27AC8 *next;
    struct Node_82C27AC8 *prev;
} Node_82C27AC8;

typedef struct List_82C27AC8 {
    int pad0[4];
    Node_82C27AC8 *head;
    Node_82C27AC8 *tail;
    int count;
} List_82C27AC8;

typedef struct Owner_82C27AC8 {
    char pad0[0x2c];
    List_82C27AC8 *list;
} Owner_82C27AC8;

extern "C" int fn_82C27AC8(Owner_82C27AC8 *o, Node_82C27AC8 *n)
{
    List_82C27AC8 *list = o->list;
    Node_82C27AC8 *head;
    Node_82C27AC8 *cur;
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
                cur->prev->next = n;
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
