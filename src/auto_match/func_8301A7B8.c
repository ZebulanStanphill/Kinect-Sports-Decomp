typedef struct Node_8301A7B8 {
    struct Node_8301A7B8 *next;
    unsigned int key;
    struct Value_8301A7B8 *value;
} Node_8301A7B8;

typedef struct Table_8301A7B8 {
    int header[10];
    Node_8301A7B8 *buckets[193];
} Table_8301A7B8;

static __forceinline struct Value_8301A7B8 **find_8301A7B8(Table_8301A7B8 *table, unsigned int key)
{
    Node_8301A7B8 *node = table->buckets[key % 193];
    while (node != 0) {
        if (node->key == key)
            return &node->value;
        node = node->next;
    }
    return 0;
}

struct Value_8301A7B8 {
    char pad[0x5c];
    unsigned int references;
};

struct Value_8301A7B8 *fn_8301A7B8(Table_8301A7B8 *table, unsigned int key)
{
    struct Value_8301A7B8 **slot = find_8301A7B8(table, key);
    struct Value_8301A7B8 *slotVal;
    if (slot == 0) {
        return 0;
    }
    slotVal = *slot;
    ++(slotVal)->references;
    return slotVal;
}
