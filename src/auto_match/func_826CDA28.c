typedef struct Node_826CDA28 {
    struct Node_826CDA28 *next;
    struct Node_826CDA28 **prev;
    int unk8;
    int key;
} Node_826CDA28;

typedef struct Table_826CDA28 {
    int unk0;
    int count;
} Table_826CDA28;

typedef struct Obj_826CDA28 {
    char pad0[0x14];
    Table_826CDA28 table;
    char pad1c[8];
    Node_826CDA28 *head;
} Obj_826CDA28;

extern Node_826CDA28 *fn_826CBCB0(Obj_826CDA28 *self);
extern int fn_826C8E20(Table_826CDA28 *table, int start, int count, int *key, void *compare);
extern void fn_826CD7D0(Table_826CDA28 *table, int index, Node_826CDA28 **node);
extern void fn_826C5190(void);

Node_826CDA28 *fn_826CDA28(Obj_826CDA28 *self, int key)
{
    int value = key;
    Node_826CDA28 *node = fn_826CBCB0(self);
    Node_826CDA28 *added = node;
    if (node != 0) {
        Node_826CDA28 *head = self->head;
        int index;
        node->prev = &self->head;
        node->next = head;
        self->head->prev = &node->next;
        self->head = node;
        node->key = value;
        index = fn_826C8E20(&self->table, 0, self->table.count, &key, fn_826C5190);
        fn_826CD7D0(&self->table, index, &added);
        return node;
    }
    return 0;
}
