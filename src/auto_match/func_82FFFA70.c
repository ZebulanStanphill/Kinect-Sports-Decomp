typedef struct Node_82FFFA70 {
    int unk0;
    int unk4;
    struct Node_82FFFA70 *next;
    unsigned int key;
} Node_82FFFA70;

typedef struct Table_82FFFA70 {
    Node_82FFFA70 *buckets[193];
    int count;
} Table_82FFFA70;

Node_82FFFA70 *fn_82FFFA70(Table_82FFFA70 *t, unsigned int key)
{
    unsigned int idx = key % 193;
    Node_82FFFA70 *prev = 0;
    Node_82FFFA70 *n;

    for (n = t->buckets[idx]; n != 0; n = n->next) {
        if (n->key == key) {
            if (prev != 0) {
                prev->next = n->next;
            } else {
                t->buckets[idx] = n->next;
            }
            t->count--;
            return n;
        }
        prev = n;
    }
    return n;
}
