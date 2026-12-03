typedef struct Node_82C27898 {
    char pad[0x24];
    struct Node_82C27898 *prev;
    struct Node_82C27898 *next;
} Node_82C27898;

typedef struct List_82C27898 {
    int pad0;
    Node_82C27898 *last;
    Node_82C27898 *first;
    unsigned count;
    char pad10[0x38];
    int target;
} List_82C27898;

typedef struct Owner_82C27898 {
    char pad[0x2c];
    List_82C27898 *list;
} Owner_82C27898;

extern int fn_82C10B28(int, int, Node_82C27898 **);

int fn_82C27898(Owner_82C27898 *owner, Node_82C27898 *node)
{
    List_82C27898 *list = owner->list;
    Node_82C27898 *cur = 0;
    if (list->last != 0) {
        for (cur = list->first; cur != 0; cur = cur->next) {
            if (cur == node) {
                if (cur == list->first) {
                    list->first = cur->next;
                }
                if (cur == list->last) {
                    list->last = list->last->prev;
                    if (list->last != 0) {
                        list->last->next = 0;
                    }
                } else {
                    if (cur->next != 0) {
                        cur->next->prev = cur->prev;
                    }
                    if (cur->prev != 0) {
                        cur->prev->next = cur->next;
                    }
                }
                list->count--;
                if (list->count == 0) {
                    list->last = 0;
                    list->first = 0;
                }
                return fn_82C10B28(list->target, 0x1d, &cur);
            }
        }
    }
    return 0x80500009;
}
