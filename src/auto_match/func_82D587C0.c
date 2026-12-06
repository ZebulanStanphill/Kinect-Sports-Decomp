typedef struct Item_82D587C0 Item_82D587C0;

typedef struct Table_82D587C0 {
    int pad0[3];
    Item_82D587C0 *cells[8][8]; /* 0x0c */
} Table_82D587C0;

extern void fn_82CE4040(Item_82D587C0 *item);
extern void fn_82CE4118(Item_82D587C0 *item);

static __forceinline void Assign(Item_82D587C0 **slot, Item_82D587C0 *item)
{
    fn_82CE4040(item);
    fn_82CE4118(*slot);
    *slot = item;
}

void fn_82D587C0(Table_82D587C0 *table, Item_82D587C0 *item, int n)
{
    int i;
    Item_82D587C0 **row;
    Item_82D587C0 **col;

    row = &table->cells[n][0];
    col = &table->cells[0][n];

    for (i = 0; i < 8; i++) {
        Assign(col, item);
        col += 8;
        Assign(row, item);
        row++;
    }
}
