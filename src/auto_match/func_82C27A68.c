typedef struct Node_82C27A68 {
    char pad[0x28];
    struct Node_82C27A68 *next;
} Node_82C27A68;

typedef struct List_82C27A68 {
    int field0;
    Node_82C27A68 *tail;
    Node_82C27A68 *head;
} List_82C27A68;

typedef struct Owner_82C27A68 {
    char pad[0x2c];
    List_82C27A68 *list;
} Owner_82C27A68;

int fn_82C27A68(Owner_82C27A68 *self, Node_82C27A68 *target, int *found)
{
    Node_82C27A68 *node;
    int result = 0;
    *found = 0;
    if (!self->list->tail) {
        result = 0x80500009;
    } else {
        for (node = self->list->head; node; node = node->next) {
            if (node == target) {
                *found = 1;
                break;
            }
        }
    }
    return result;
}
