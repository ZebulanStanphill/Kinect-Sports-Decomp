typedef struct Node_83019E38 {
    struct Node_83019E38 *next;
    unsigned int key;
    int value;
} Node_83019E38;

typedef struct List_83019E38 {
    Node_83019E38 *head;
    Node_83019E38 *tail;
    Node_83019E38 *free;
    int unk0C;
    int unk10;
    unsigned int count;
} List_83019E38;

extern unsigned char fn_83019A10(List_83019E38 *l);

int fn_83019E38(List_83019E38 *l, unsigned int key, int *value)
{
    Node_83019E38 *cur;
    Node_83019E38 *prev;
    Node_83019E38 *n;

    if (fn_83019A10(l) != 0) {
        l->free->key = key;
        l->free->value = *value;
        if (l->head == 0) {
            l->tail = l->free;
            l->free = l->free->next;
            l->tail->next = 0;
            l->head = l->tail;
            l->count++;
            return 1;
        } else {
            cur = l->head;
            prev = 0;
            do {
                if (cur->key > key)
                    break;
                prev = cur;
                cur = cur->next;
            } while (cur != 0);
            n = l->free;
            if (cur == 0)
                l->tail = n;
            if (prev != 0)
                prev->next = n;
            else
                l->head = n;
            l->free = l->free->next;
            n->next = cur;
            l->count++;
            return 1;
        }
    }
    return 2;
}
