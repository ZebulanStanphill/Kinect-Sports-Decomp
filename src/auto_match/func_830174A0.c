typedef struct Node_830174A0 {
    struct Node_830174A0 *next;
    unsigned int key;
    unsigned int value;
} Node_830174A0;

typedef struct Iterator_830174A0 {
    Node_830174A0 **table;
    unsigned int bucket;
    Node_830174A0 *node;
} Iterator_830174A0;

typedef struct Table_830174A0 {
    int pad0;
    Node_830174A0 *buckets[0xc1];
} Table_830174A0;

typedef struct Object_830174A0 {
    int pad0;
    Table_830174A0 table;
    char pad[0x720 - 4 - sizeof(Table_830174A0)];
    char lock[0x1c];
} Object_830174A0;

extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void fn_83016C90(Iterator_830174A0 *iter, Table_830174A0 *table);
extern unsigned int *fn_830080D8(unsigned int output);

void fn_830174A0(Object_830174A0 *self, unsigned int key, unsigned int output)
{
    Iterator_830174A0 it;

    RtlEnterCriticalSection(self->lock);
    fn_83016C90(&it, &self->table);
    while (it.node != 0) {
        if (it.node->key == key) {
            unsigned int value = it.node->value;
            if (value != 0) {
                unsigned int *destination = fn_830080D8(output);
                if (destination != 0) {
                    *destination = value;
                }
            }
        }
        it.node = it.node->next;
        if (it.node == 0) {
            while (++it.bucket < 0xc1 && (it.node = it.table[it.bucket]) == 0) {
            }
        }
    }
    RtlLeaveCriticalSection(self->lock);
}
