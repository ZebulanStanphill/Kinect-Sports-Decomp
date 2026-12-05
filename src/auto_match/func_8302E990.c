typedef struct Node_8302E990 {
    int value;
    unsigned int key;
    struct Node_8302E990 *next;
} Node_8302E990;

typedef struct Iter_8302E990 {
    Node_8302E990 **buckets;
    unsigned int index;
    Node_8302E990 *node;
    Node_8302E990 *prev;
} Iter_8302E990;

void fn_8302E990(Iter_8302E990 *it, Node_8302E990 **table, unsigned int key)
{
    unsigned int index;

    it->buckets = table;
    it->prev = 0;
    index = key % 31;
    it->index = index;
    it->node = table[index];
    while (it->node != 0) {
        Node_8302E990 *n = it->node;
        if (n->key == key) {
            return;
        }
        {
            Node_8302E990 *next = n->next;
            it->prev = n;
            it->node = next;
        }
    }
}
