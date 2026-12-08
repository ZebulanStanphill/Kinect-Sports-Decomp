struct Value_82498128 {
    void *vt;
};

struct Node_82498128 {
    struct Node_82498128 *next;
    struct Node_82498128 *prev;
    int key;
    struct Value_82498128 val;
};

struct Bucket_82498128 {
    struct Node_82498128 *first;
    struct Node_82498128 *last;
};

struct List_82498128 {
    struct Node_82498128 *head;
    unsigned size;
};

struct HashMap_82498128 {
    char p0[4];
    struct List_82498128 list;
    char p1[4];
    struct Bucket_82498128 *buckets;
};

extern "C" char lbl_821BEBB0[];
extern "C" void fn_8248F8E8(void *);
extern "C" int fn_824973B0(void *, void *);
extern "C" void fn_82497430(void *, int);

extern "C" struct Node_82498128 **fn_82498128(struct Node_82498128 **out, struct HashMap_82498128 *table,
                                              struct Node_82498128 *first, struct Node_82498128 *last)
{
    List_82498128 *list = &table->list;
    struct Node_82498128 *node, *next, *current, *head;
    struct Bucket_82498128 *bucket;
    int index;
    if (first == table->list.head->next && last == table->list.head) {
        head = list->head;
        node = head->next;
        head->next = head;
        list->head->prev = list->head;
        list->size = 0;
        if (node != list->head) {
            do {
                next = node->next;
                {
                    struct Value_82498128 *entry = &node->val;
                    entry->vt = lbl_821BEBB0;
                }
                fn_8248F8E8(node);
                node = next;
            } while (next != list->head);
        }
        fn_82497430(table, 8);
        *out = list->head->next;
    } else {
        while (first != last) {
            struct Bucket_82498128 *buckets;
            current = first;
            first = current->next;
            index = fn_824973B0(table, &current->key);
            buckets = table->buckets;
            bucket = &buckets[index];
            if (bucket->last == current) {
                if (bucket->first == current) {
                    bucket->first = list->head;
                    table->buckets[index].last = list->head;
                } else {
                    bucket->last = current->prev;
                }
            } else if (bucket->first == current) {
                bucket->first = current->next;
            }
            if (current != list->head) {
                current->prev->next = current->next;
                current->next->prev = current->prev;
                {
                    struct Value_82498128 *entry = &current->val;
                    entry->vt = lbl_821BEBB0;
                }
                fn_8248F8E8(current);
                list->size = list->size - 1;
            }
        }
        *out = first;
    }
    return out;
}
