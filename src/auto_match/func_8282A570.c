typedef struct Item_8282A570 {
    int f0;
    unsigned int index;
    int arg;
    int fC;
    int f10;
} Item_8282A570;

typedef struct Vec_8282A570 {
    Item_8282A570 *begin;
    Item_8282A570 *end;
} Vec_8282A570;

typedef struct Entry_8282A570 {
    int v[8];
} Entry_8282A570;

typedef struct Table_8282A570 {
    Entry_8282A570 *base;
} Table_8282A570;

typedef struct Node_8282A570 {
    char pad0[0x48];
    Vec_8282A570 *items;
    char pad4C[0x54 - 0x4c];
    unsigned char enabled;
} Node_8282A570;

typedef struct Self_8282A570 {
    char pad0[0x48];
    Node_8282A570 *root;
    char pad4C[0x2fc - 0x4c];
    Node_8282A570 head;
    char pad354[0x388 - 0x2fc - sizeof(Node_8282A570)];
    Table_8282A570 *table;
    char pad38C[0x3ec - 0x38c];
    unsigned char busy;
} Self_8282A570;

extern void fn_828223C8(Node_8282A570 *node, Node_8282A570 **next);
extern void fn_82826498(Self_8282A570 *self, Entry_8282A570 *entry, int arg, void (*callback)(void),
                        Item_8282A570 *item);
extern void fn_8282A428(void);

void fn_8282A570(Self_8282A570 *self)
{
    Node_8282A570 *node;
    unsigned int count;
    unsigned int i;

    if (self->root != 0) {
        self->busy = 1;
        fn_828223C8(&self->head, &node);
        while (node != 0) {
            Node_8282A570 *current = node;

            count = current->items->end - current->items->begin;
            for (i = 0; i < count; i++) {
                Item_8282A570 *item;

                if (!current->enabled) {
                    break;
                }
                item = &current->items->begin[i];
                fn_82826498(self, &self->table->base[item->index], item->arg, fn_8282A428, item);
            }
            fn_828223C8(node, &node);
        }
    }
}
