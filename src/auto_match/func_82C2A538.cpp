typedef struct Node_82C2A538 {
    char pad[0x24];
    struct Node_82C2A538 *prev;
    struct Node_82C2A538 *next;
    unsigned int notification;
} Node_82C2A538;

typedef struct List_82C2A538 {
    int pad0;
    Node_82C2A538 *last;
    Node_82C2A538 *first;
    unsigned count;
    char pad10[0x20];
    int target;
} List_82C2A538;

typedef struct Owner_82C2A538 {
    char pad[0x2c];
    List_82C2A538 *list;
} Owner_82C2A538;

extern "C" int fn_82C10B28(int, int, void *);

extern "C" int fn_82C2A538(Owner_82C2A538 *owner, Node_82C2A538 *node)
{
    List_82C2A538 *list = owner->list;
    Node_82C2A538 *cur = 0;
    int result;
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
                result = fn_82C10B28(list->target, 0x1f, &cur->notification);
                if (result >= 0) {
                    result = fn_82C10B28(list->target, 0x1f, &cur);
                }
                return result;
            }
        }
    }
    return 0x80500009;
}
