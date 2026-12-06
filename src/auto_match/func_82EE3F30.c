typedef struct Cell_82EE3F30 {
    int pad0;
    void *data; /* 0x04 */
} Cell_82EE3F30;

typedef struct CellList_82EE3F30 {
    char storage[0xbc];
    unsigned int count; /* 0xbc */
} CellList_82EE3F30;

typedef struct Item_82EE3F30 {
    char pad0[0x40];
    int f40;                 /* 0x40 */
    CellList_82EE3F30 cells; /* 0x44 */
} Item_82EE3F30;

typedef struct ItemList_82EE3F30 {
    char storage[0x68];
    unsigned int count; /* 0x68 */
} ItemList_82EE3F30;

typedef struct Obj_82EE3F30 {
    char pad0[0xc];
    unsigned int f0c; /* 0x0c */
    char pad10[0x38];
    ItemList_82EE3F30 items; /* 0x48 */
    CellList_82EE3F30 cells; /* 0xb4 */
} Obj_82EE3F30;

extern void fn_82E3BCC8(void *self, int release);
extern void fn_82E4FE40(void *p);
extern void fn_82EE3128(CellList_82EE3F30 *self, int release);
extern void fn_82EE34E0(CellList_82EE3F30 *self, unsigned int index, Cell_82EE3F30 **out);
extern void fn_82EE3630(ItemList_82EE3F30 *self, unsigned int index, Item_82EE3F30 ***out);
extern void fn_82EE3730(Item_82EE3F30 *self);
extern void fn_82F37588(ItemList_82EE3F30 *self, int release);

static __forceinline void ClearCells(CellList_82EE3F30 *list)
{
    fn_82EE3128(list, 0);
    list->count = 0;
}

static __forceinline void ClearItems(ItemList_82EE3F30 *list)
{
    fn_82F37588(list, 0);
    list->count = 0;
}

int fn_82EE3F30(Obj_82EE3F30 *self)
{
    unsigned int i;
    unsigned int j;

    struct {
        Item_82EE3F30 **slot;
        Cell_82EE3F30 *first;
        Cell_82EE3F30 *second;
    } out;

    Item_82EE3F30 *item;
    void *data;

    if (self->f0c == 0) {
        return 0xc00d36b6;
    }
    for (i = 0; i < self->items.count; i++) {
        fn_82EE3630(&self->items, i, &out.slot);
        item = *out.slot;
        if (item != 0) {
            for (j = 0; j < item->cells.count; j++) {
                fn_82EE34E0(&item->cells, j, &out.first);
                if (out.first->data != 0) {
                    fn_82EE34E0(&item->cells, j, &out.second);
                    data = out.second->data;
                    if (data != 0) {
                        fn_82E4FE40(data);
                    }
                }
            }
            ClearCells(&item->cells);
            fn_82E3BCC8(item, 0);
            item->f40 = 0;
            fn_82EE3730(item);
            fn_82E4FE40(item);
        }
    }
    ClearItems(&self->items);
    for (i = 0; i < self->cells.count; i++) {
        fn_82EE34E0(&self->cells, i, &out.second);
        if (out.second->data != 0) {
            fn_82EE34E0(&self->cells, i, &out.first);
            data = out.first->data;
            if (data != 0) {
                fn_82E4FE40(data);
            }
        }
    }
    ClearCells(&self->cells);
    return 0;
}
