typedef struct Item_82859BE8 Item_82859BE8;
struct Item_82859BE8 {
    char pad[0x1c];
    unsigned short ids[8];
};
typedef struct Table_82859BE8 {
    int f0;
    Item_82859BE8 *items;
} Table_82859BE8;
extern unsigned int fn_8285F118(Item_82859BE8 *item);
extern Table_82859BE8 lbl_8321132C;
void fn_82859BE8(Item_82859BE8 *self, int a, int b)
{
    unsigned short *ids = self->ids;
    int i;
    for (i = 0; i < 8; i++) {
        if (ids[i] != 0) {
            Item_82859BE8 *item = &lbl_8321132C.items[ids[i]];
            if (item != 0 && fn_8285F118(item) == 0)
                fn_82859BE8(item, a, b);
        }
    }
}
