typedef struct Node_82FFDF28 {
    struct Node_82FFDF28 *next;
    unsigned int key;
} Node_82FFDF28;

typedef struct Table_82FFDF28 {
    void *heap;
    Node_82FFDF28 *buckets[193];
} Table_82FFDF28;

typedef struct Iter_82FFDF28 {
    Node_82FFDF28 **buckets;
    unsigned int index;
    Node_82FFDF28 *node;
    Node_82FFDF28 *prev;
} Iter_82FFDF28;

void fn_82FFDF28(Iter_82FFDF28 *it, Table_82FFDF28 *table, unsigned int key)
{
    unsigned int index;

    it->buckets = table->buckets;
    it->prev = 0;
    index = key % 193;
    it->index = index;
    it->node = table->buckets[index];
    while (it->node != 0) {
        Node_82FFDF28 *n = it->node;
        if (n->key == key) {
            return;
        }
        {
            Node_82FFDF28 *next = n->next;
            it->prev = n;
            it->node = next;
        }
    }
}
