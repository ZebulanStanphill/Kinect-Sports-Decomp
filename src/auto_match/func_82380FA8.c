typedef struct Map_82380FA8 Map_82380FA8;

typedef struct Slot_82380FA8 {
    Map_82380FA8 **maps;
    int pad4[3];
    int current;
} Slot_82380FA8;

typedef struct Table_82380FA8 {
    int pad0[2];
    Slot_82380FA8 ***slots;
    unsigned char padC[0x1d8];
    int side;
} Table_82380FA8;

typedef struct Self_82380FA8 {
    int pad0;
    Table_82380FA8 *table;
} Self_82380FA8;

extern int fn_82373530(Table_82380FA8 *table);
extern void *fn_822ABA88(Map_82380FA8 *map, unsigned int key);
extern int fn_822CEFA0(void *player);
extern int fn_822CFA38(void *player, int id);
extern void fn_823815D0(Self_82380FA8 *self, int side, int value, int mode);

static __forceinline int isUnavailable(void *player)
{
    return fn_822CEFA0(player) != 0 || fn_822CFA38(player, 0xc) != 0;
}

void fn_82380FA8(Self_82380FA8 *self)
{
    int side = self->table->side;
    int value = fn_82373530(self->table);
    int other = 1 - value;
    Slot_82380FA8 *slot = (*self->table->slots)[side];
    void *player = fn_822ABA88(slot->maps[slot->current], other);

    if (isUnavailable(player)) {
        fn_823815D0(self, side, other, 1);
    } else {
        fn_823815D0(self, side, value, 0);
    }
    fn_823815D0(self, side == 0, -1, 2);
}
